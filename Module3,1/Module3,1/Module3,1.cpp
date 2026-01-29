// Module3,1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
enum class TrafficLight{RED,YELLOW,GREEN};
int printLight(TrafficLight Color)
{
    switch (Color)
    {
    case TrafficLight::RED:   std::cout << "RED" << std::endl; 
        break;
    case TrafficLight::YELLOW:   std::cout << "YELLOW" << std::endl;
        break;
    case TrafficLight::GREEN:   std::cout << "GREEN" << std::endl; 
        break;
    
    }
    return 0;
}







int main()
{
    TrafficLight Color = TrafficLight::RED;
    printLight(Color);
    std:: string ColorOne;
    std::cin >> ColorOne;
    if (ColorOne == "RED") {
        ColorOne; TrafficLight::RED;
    }
    else if (ColorOne == "YELLOW") {
        ColorOne;  TrafficLight::YELLOW;
    }
    else   (ColorOne == "GREEN"); {
        ColorOne; TrafficLight::GREEN;
        return 0;
        
    }

    

}






        // Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
        // Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

        // Советы по началу работы 
        //   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
        //   2. В окне Team Explorer можно подключиться к системе управления версиями.
        //   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
        //   4. В окне "Список ошибок" можно просматривать ошибки.
        //   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
        //   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
        