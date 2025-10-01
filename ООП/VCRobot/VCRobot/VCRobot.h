#pragma once
#include <SFML/Graphics.hpp>
using namespace sf;

#pragma region VCRobot

class VCRobot
{
protected:
	float x, y, rotation; //позиция пылесоса
	bool cleaning; //состояние пылесоса
	bool visible; //видимость пылесоса
	float stepSize; //перемещение робота

public: //конструктор 
	VCRobot(float x, float y, float rotation) :
		x(x), y(y), rotation(rotation), cleaning(false), visible(false), stepSize(1.0f)
	{
		if (visible) Show();
	}
	VCRobot() : VCRobot(0, 0, 0) {}

protected:
	virtual void Draw(bool visible); //рисует или скрывает робота на экране, в зависимости от значения переданного логического параметра.
public:
	void Show();//показывает робота на экране.
	void Hide(); //скрывает робота с экрана.

	void MoveForward(); //перемещение на 1 шаг вперед по направлению ориентации робота(величина шага задается полем класса, которое вы определили в списке полей(см.выше).
	void MoveBackward(); //перемещение на 1 шаг назад по направлению ориентации робота(величина шага задается полем класса, которое вы определили в списке полей(см.выше).
	void SetStepSize(float step); //задает величину шага перемещения робота.Для хранения текущей величины шага у вас создано соответствующее закрытое поле класса.
	float GetStepSize() const; //возвращает текущее значение шага перемещения робота.

	void TurnLeft(float angle); //поворот против часовой стрелки на заданное кол - во градусов, относительно его текущей ориентации.
	void TurnRight(float angle); // поворот пo часовой стрелки на заданное кол - во градусов, относительно его текущей ориентации.
	void Rotate(float absoluteAngle); // поворачивает робота в указанный угол(абсолютное значение).

	void CleaningOn(); // включение режима пылесоса.
	void CleaningOff(); // выключение режима пылесоса.

	Vector2f GetPosition() const; // получение текущей позиции робота в виде объекта класса sf::Vector2f.
	float GetRotation() const; // получение текущего угла поворота робота(0 - 360 град) в виде числа float.
	bool IsCleanOn() const;//получение текущего состояния включения пылесоса(true – включен, false – выключен).
	bool CanMoveForward();// возвращает true, если робот может переместиться в перед по направлению движения, без выхода за пределы экрана, и false в противном случае.
	bool CanMoveBackward(); //возвращает true, если робот может переместиться в назад без выхода за пределы экрана, и false в противном случае.
};

#pragma endregion