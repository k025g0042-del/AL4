#pragma once
#include "Fade.h"
#include "KamataEngine.h"
#include "Skydome.h"

class TitleScene {
private:
	/// <summary>
	/// シーンのフェーズ
	/// 順に、フェードイン、メイン部、フェードアウト
	/// </summary>
	enum class Phase {
		kFadeIn,
		kMain,
		kFadeOut,
	};

	KamataEngine::Sprite* title_ = nullptr;
	KamataEngine::Sprite* start_ = nullptr;

	KamataEngine::Vector2 position_;

	// カメラ
	KamataEngine::Camera camera_;


	float speed_ = 1.5f;

	// 終了フラグ
	bool finished_ = false;

	// フェード
	Fade* fade_ = nullptr;

	//現在のフェーズ
	Phase phase_ = Phase::kFadeIn;

	
	// 天球
	Skydome* skydome_ = nullptr;
	KamataEngine::Model* modelSkydome_ = nullptr;
	KamataEngine::Model* groundModel_ = nullptr;



public:
	void Initialize();

	void Update();

	void Draw();

	~TitleScene();

	// デスフラグのgetter
	bool IsFinished() const { return finished_; }
};