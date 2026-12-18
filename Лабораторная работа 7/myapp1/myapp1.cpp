#include <iostream>
#include <stdexcept>

struct cinematicFormuls {
    static double velocity(double distance, double time) {
        if (distance < 0) {
            throw std::invalid_argument("Дистанция должна быть больше нуля.");
        }
        if (time <= 0) {
            throw std::invalid_argument("Время должно быть больше нуля.");
        }
        return (distance / time);
    }
    static double distance(double velocity, double time) {
        if (velocity < 0) {
            throw std::invalid_argument("Скорость должна быть больше нуля.");
        }
        if (time < 0) {
            throw std::invalid_argument("Время должно быть больше нуля.");
        }
        return (velocity * time);
    }
    static double time(double velocity, double distance) {
        if (distance < 0) {
            throw std::invalid_argument("Дистанция должна быть больше нуля.");
        }
        if (velocity <= 0) {
            throw std::invalid_argument("Скорость должна быть больше нуля.");
        }
        return (distance / velocity);
    }
    static double acceleration(double start_velocity, double end_velocity, double time) {
        if (time <= 0) {
            throw std::invalid_argument("Время должно быть больше нуля.");
        }
        return ((end_velocity - start_velocity) / time);
    }
};

int main()
{
    setlocale(LC_ALL, "ru");
    std::cout << "Скорость для растояния 123.2 и времени равному 1.43: " << cinematicFormuls::velocity(123.2, 1.43) << std::endl;
    std::cout << "Растояние для скорости равной 2393 и времени равному 0.09: " << cinematicFormuls::distance(2393, 0.09) << std::endl;
    std::cout << "Время для скорости равной 60 и растоянию 1000: " << cinematicFormuls::time(60, 1000) << std::endl;
    std::cout << "Ускорение для начальной скорости равной 25, конечной скорости равной 38 и времени равному 30: " << cinematicFormuls::acceleration(25, 38, 30) << std::endl;
}
