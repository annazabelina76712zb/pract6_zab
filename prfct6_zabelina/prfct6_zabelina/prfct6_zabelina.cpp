// prfct6_zabelina.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
struct EventSystem
{
	void(*handlers[100])(const std::string& messege);
	int count = 0;
};
//добавление в систему
void registerHandler(EventSystem& system, void (*handler) (const std::string& messege))
{

	if (system.count < 100)
	{
		system.handlers[system.count] = handler;
		system.count++;
	}

};
//вызыв зарег. событий
void triggerEvent(const EventSystem& system, const std::string& messege)
{
	for (int i = 0; system.count > i; i++)
	{
		system.handlers[i](messege);

	}
};
void onUdserLogin(const std::string& messege)
{
	std::cout << "Пользователь " << messege << " вошел в систему." << std::endl;
};
void onUserLogout(const std::string& messege)
{
	std::cout << "Пользователь " << messege << " вышел из системы." << std::endl;
};
void onError(const std::string& messege)
{
	std::cout << "Произошла ошибка! "<< messege << std::endl;
};

int main()
{
	setlocale(LC_ALL, "rus");
	EventSystem system;

	
	registerHandler(system, onUdserLogin);
	registerHandler(system, onUserLogout);
	registerHandler(system, onError);

	
	triggerEvent(system, "ANNA_");
	triggerEvent(system, "ZABZAB7");
	triggerEvent(system, "Пользователь не найден.");

	return 0;
}

