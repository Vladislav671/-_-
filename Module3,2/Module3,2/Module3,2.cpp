// Module3,2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include "Player.h"

void playerTurn(Player& player, int& counter)
{
    int number = player.Number();
    std::cout <<  player.Name ()  << ": " << number << std::endl;
    counter += number;
    std::cout << "Счетчик = " << counter << std::endl;
    if (counter > 50)
    {
        
        std::cout << "Победитель: "<< player.Name () << "!" << std::endl;
        exit(0);
    }
}


int main()
{
    

    std::srand(std::time(nullptr));

    Player player1, player2;
    std::string sf;

    std::cout << "Первый: " << std::endl;
    std::cin >> sf;
    player1.Name (sf);

    std::cout << "Второй: " << std::endl;
    std::cin >> sf;
    player2.Name (sf);

    int counter = 0;
    int step = 0;

    std::cout << "Начали" << std::endl;

    while (true)
    {
        step++;
        std::cout << "Следующий " << step << std::endl;

      

        if (step >= 100)
        {
            std::cout << "Ничья" << std::endl;
            break;
        }
    }
}

