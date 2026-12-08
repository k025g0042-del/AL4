#pragma once
#include "cmath"

struct Vector3 {
	float x;
	float y;
	float z;


	Vector3& operator*=(float s) { x *= s; y *= s; z *= s; return  *this; }
	Vector3& operator-=(const Vector3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
	Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
	Vector3& operator/=(float s) { x /= s; y /= s; z /= s; return *this; }

};

struct Vector2 {
	float x;
	float y;
};

class Vector {
private:
	static const int kColumnWidth = 60;

	Vector3 vector3;
public:
	/// <summary>
	/// 加算
	/// </summary>
	/// <param name="vector1"></param>
	/// <param name="vector2"></param>
	/// <returns></returns>
	static Vector3 Add(const Vector3& vector1, const Vector3& vector2);
	
	/// <summary>
	/// 減算
	/// </summary>
	/// <param name="vector1"></param>
	/// <param name="vector2"></param>
	/// <returns></returns>
	static Vector3 Subtract(const Vector3& vector1, const Vector3& vector2);

	/// <summary>
	/// スカラー倍
	/// </summary>
	/// <param name="scalar"></param>
	/// <param name="vector"></param>
	/// <returns></returns>
	static Vector3 Multiply(float scalar, const Vector3& vector);

	/// <summary>
	/// 内積
	/// </summary>
	/// <param name="vector1"></param>
	/// <param name="vector2"></param>
	/// <returns></returns>
	static float Dot(const Vector3& vector1, const Vector3& vector2);

	/// <summary>
	/// 長さ(ノルム)
	/// </summary>
	/// <param name="vector"></param>
	/// <returns></returns>
	static float Length(const Vector3& vector);

	/// <summary>
	/// 正規化
	/// </summary>
	/// <param name="vector"></param>
	/// <returns></returns>
	static Vector3 Normalize(const Vector3& vector);


	/// <summary>
	/// クロス積
	/// </summary>
	/// <param name="v1"></param>
	/// <param name="v2"></param>
	/// <returns></returns>
	static Vector3 Cross(const Vector3& v1, const Vector3& v2);

	/// <summary>
	/// 線形補間
	/// </summary>
	/// <param name="v1"></param>
	/// <param name="v2"></param>
	/// <param name="t"></param>
	/// <returns></returns>
	static Vector3 Lerp(const Vector3& v1, const Vector3& v2, float t);

	/// <summary>
	/// 二次ベジェ曲線上の点
	/// </summary>
	/// <param name="controlPoint0"></param>
	/// <param name="controlPoint1"></param>
	/// <param name="controlPoint2"></param>
	/// <param name="t"></param>
	/// <returns></returns>
	static Vector3 Bezier(const Vector3& controlPoint0, const Vector3& controlPoint1, const Vector3& controlPoint2, float t);
};

//二項演算子
inline Vector3 operator+(const Vector3& v1, const Vector3& v2) { return Vector::Add(v1, v2); }
inline Vector3 operator-(const Vector3& v1, const Vector3& v2) { return Vector::Subtract(v1, v2); }
inline Vector3 operator*(float s, const Vector3& v) { return Vector::Multiply(s, v); }
inline Vector3 operator*(const Vector3& v, float s) { return s * v; }
inline Vector3 operator/(const Vector3& v, float s) { return Vector::Multiply(1.0f / s, v); }

//単項演算子
inline Vector3 operator-(const Vector3& v) { return { -v.x,-v.y,-v.z }; }
inline Vector3 operator+(const Vector3& v) { return v; }

