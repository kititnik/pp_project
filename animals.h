typedef struct Cat {} Cat;
void CatSpeaking(Cat* c);
void CatMoving(Cat* c);

typedef struct Dog {} Dog;
void DogSpeaking(Dog* d);
void DogMoving(Dog* d);
void DogSwimming(Dog* d);

typedef struct Penguin {} Penguin;
void PenguinMoving(Penguin* p);
void PenguinSwimming(Penguin* p);

typedef struct Worm {} Worm;
void WormMoving(Worm* w);

typedef struct Animal {} <> Animal;

Animal + <cat: Cat*;>;
Animal + <dog: Dog*;>;
Animal + <penguin: Penguin*;>;
Animal + <worm: Worm*;>;
void Moving<Animal* a>();

typedef struct SwimmingAnimal {} <> SwimmingAnimal;
SwimmingAnimal + <dog: Dog*;>;
SwimmingAnimal + <penguin: Penguin*;>;
void Swimming<SwimmingAnimal* s>();

typedef struct SpeakingAnimal {} <> SpeakingAnimal;
SpeakingAnimal + <cat: Cat*;>;
SpeakingAnimal + <dog: Dog*;>;
void Speaking<SpeakingAnimal* s>();