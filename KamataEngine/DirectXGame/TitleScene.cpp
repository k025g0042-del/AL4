#include "TitleScene.h"
#include "WorldTransformUpDate.h"

using namespace KamataEngine;

void TitleScene::Initialize() {
	uint32_t titleTexture = TextureManager::Load("titleText.png");
	uint32_t startTexture = TextureManager::Load("startText.png");

	// カメラの初期化
	camera_.farZ = 1080.0f;
	camera_.Initialize();

	position_ = {640.0f, 200.0f};

	title_ = Sprite::Create(titleTexture, position_, {1.0f, 1.0f, 1.0f, 1.0f}, {0.5f, 0.5f});
	start_ = Sprite::Create(startTexture, {640.0f, 500.0f}, {1.0f, 1.0f, 1.0f, 1.0f}, {0.5f, 0.5f});

	// フェードの初期化
	fade_ = new Fade();
	fade_->Initialize();

	fade_->Start(Fade::Status::FadeIn, 3);

	modelSkydome_ = Model::CreateFromOBJ("skyField", true);
	groundModel_ = Model::CreateFromOBJ("groundField", true);


	// 天球の作成
	skydome_ = new Skydome();

	// 天球の初期化
	skydome_->Initialize(modelSkydome_,groundModel_, &camera_);
}

void TitleScene::Update() {
	switch (phase_) {
	case Phase::kFadeIn:
		fade_->Update();

		if (fade_->IsFinished()) {
			fade_->Stop();
			phase_ = Phase::kMain;
		}

		break;
	case Phase::kMain:
		if (Input::GetInstance()->PushKey(DIK_SPACE)) {
			fade_->Start(Fade::Status::FadeOut, 3);
			phase_ = Phase::kFadeOut;
		}

		break;
	case Phase::kFadeOut:
		fade_->Update();

		if (fade_->IsFinished()) {
			finished_ = true;
		}

		break;
	}

	position_.y += speed_;

	if (position_.y >= 250.0f) {
		speed_ *= -1;
	} else if (position_.y <= 150.0f) {
		speed_ *= -1;
	}

	title_->SetPosition(position_);
}

void TitleScene::Draw() {
	Model::PreDraw();

	skydome_->Draw();

	Model::PostDraw();

	Sprite::PreDraw();

	title_->Draw();
	start_->Draw();

	Sprite::PostDraw();

	fade_->Draw();
}

TitleScene::~TitleScene() { delete fade_; }
