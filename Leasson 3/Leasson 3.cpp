#include <iostream>
#include <string>

// Структура для хранения адреса
struct Address {
    std::string city;        // Название города
    std::string street;      // Улица
    int houseNumber;         // Номер дома
    int apartmentNumber;     // Номер квартиры
    std::string postalCode;  // Индекс
};

// Функция для вывода структуры Address на консоль
void printAddress(const Address& address) {
    std::cout << "Город: " << address.city << std::endl;
    std::cout << "Улица: " << address.street << std::endl;
    std::cout << "Номер дома: " << address.houseNumber << std::endl;
    std::cout << "Номер квартиры: " << address.apartmentNumber << std::endl;
    std::cout << "Индекс: " << address.postalCode << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    // Создаем экземпляры структуры Address
    Address address1 = { "Москва", "Арбат", 12, 8, "123456" };
    Address address2 = { "Ижевск", "Пушкина", 59, 143, "953769" };

    // Выводим адреса на консоль
    std::cout << "Адрес 1:" << std::endl;
    printAddress(address1);
    std::cout << std::endl;

    std::cout << "Адрес 2:" << std::endl;
    printAddress(address2);
    std::cout << std::endl;

    return 0;
}