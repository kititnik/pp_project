#include <stdio.h>
#include "animals.h"

void CatSpeaking(Cat* c) {
    printf("Мяяяяяяууууу");
}
void CatMoving(Cat* c) {
    printf("Тунь-тунь");
}

void DogSpeaking(Dog* d) {
    printf("Гав-гав-гав");
}
void DogMoving(Dog* d) {
    printf("Чап-чап");
}
void DogSwimming(Dog* d) {
    printf("Плаваю");
}

void PenguinMoving(Penguin* p) {
    printf("Тыт-тыт");
}
void PenguinSwimming(Penguin* p) {
    printf("Буль-буль");
}

void WormMoving(Worm* w) {
    printf("Ползу");
}

void Moving<Animal *a>() {}

void Moving<Animal.cat *a>()
{
    printf("Кот ходитъ");
    CatMoving(a->@);
}