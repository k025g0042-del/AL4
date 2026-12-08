#include "Vector.h"

Vector3 Vector::Add(const Vector3& vector1, const Vector3& vector2) {
	Vector3 result;

	result.x = vector1.x + vector2.x;
	result.y = vector1.y + vector2.y;
	result.z = vector1.z + vector2.z;

	return result;
}

Vector3 Vector::Subtract(const Vector3& vector1, const Vector3& vector2) {
	Vector3 result;

	result.x = vector1.x - vector2.x;
	result.y = vector1.y - vector2.y;
	result.z = vector1.z - vector2.z;

	return result;
}

Vector3 Vector::Multiply(float scalar, const Vector3& vector) {
	Vector3 result;

	result.x = scalar * vector.x;
	result.y = scalar * vector.y;
	result.z = scalar * vector.z;

	return result;
}

float Vector::Dot(const Vector3& vector1, const Vector3& vector2) {
	float result;

	result = vector1.x * vector2.x + vector1.y * vector2.y + vector1.z * vector2.z;

	return result;
}

float Vector::Length(const Vector3& vector) {
	float result;

	result = sqrtf(Dot(vector, vector));

	return result;
}

Vector3 Vector::Normalize(const Vector3& vector) {
	Vector3 result = { 0 };

	float length = Length(vector);

	if (length == 0) {
		return result;
	}

	result.x = vector.x / length;
	result.y = vector.y / length;
	result.z = vector.z / length;

	return result;
}

Vector3 Vector::Cross(const Vector3& v1, const Vector3& v2) {
	Vector3 result;

	result.x = v1.y * v2.z - v1.z * v2.y;
	result.y = v1.z * v2.x - v1.x * v2.z;
	result.z = v1.x * v2.y - v1.y * v2.x;

	return result;
}

Vector3 Vector::Lerp(const Vector3& v1, const Vector3& v2, float t) {
	Vector3 result;

	result.x = t * v1.x + (1.0f - t) * v2.x;
	result.y = t * v1.y + (1.0f - t) * v2.y;
	result.z = t * v1.z + (1.0f - t) * v2.z;

	return result;
}

Vector3 Vector::Bezier(const Vector3& controlPoint0, const Vector3& controlPoint1, const Vector3& controlPoint2, float t) {
	//制御点p0,p1を線形補間
	Vector3 p0p1 = Vector::Lerp(controlPoint0, controlPoint1, t);

	//制御点p1,p2を線形補間
	Vector3 p1p2 = Vector::Lerp(controlPoint1, controlPoint2, t);

	//制御点p0p1,p1p2をさらに線形補間
	Vector3 p = Lerp(p0p1, p1p2, t);

	return p;
}
