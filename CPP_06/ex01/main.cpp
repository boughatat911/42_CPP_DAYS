#include "Serializer.hpp"

int main()
{
    Data data;

    data.id = 911;
    data.name = "boughatat";

    Data* ptr = &data;

    uintptr_t raw = Serializer::serialize(ptr);

    Data* newPtr = Serializer::deserialize(raw);

    std::cout << "Original: " << ptr << std::endl;
    std::cout << "Deserialized: " << newPtr << std::endl;

    if (ptr == newPtr)
    {
        std::cout << "Success! Pointers match." << std::endl;
        std::cout << "Data ID: " << newPtr->id << std::endl;
        std::cout << "Data Name: " << newPtr->name << std::endl;
    }
    else
        std::cout << "Failed! Pointers don't match." << std::endl;

    return 0;
}