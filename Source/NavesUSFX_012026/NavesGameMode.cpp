#include "NavesGameMode.h"
#include "Enemigo.h"
#include "Engine/World.h"

void ANavesGameMode::BeginPlay()
{
    Super::BeginPlay();

    UWorld* Mundo = GetWorld();

    if (Mundo)
    {
        for (int i = 0; i < 5; i++)
        {
            FVector Posicion(i * 300.0f, 0.0f, 200.0f);

            FRotator Rotacion = FRotator::ZeroRotator;

            Mundo->SpawnActor<AEnemigo>(
                AEnemigo::StaticClass(),
                Posicion,
                Rotacion
            );
        }
    }
}