#include "Enemigo.h"

AEnemigo::AEnemigo()
{
    PrimaryActorTick.bCanEverTick = true;

    Velocidad = 300.0f;

    Direccion = FVector(1.0f, 0.0f, 0.0f);
}

void AEnemigo::BeginPlay()
{
    Super::BeginPlay();
}

void AEnemigo::Tick(float DeltaTime)
{
    Super::Tick(DeltaTime);

    FVector PosicionActual = GetActorLocation();

    PosicionActual += Direccion * Velocidad * DeltaTime;

    SetActorLocation(PosicionActual);

    if (PosicionActual.X > 1000)
    {
        Direccion.X = -1;
    }

    if (PosicionActual.X < -1000)
    {
        Direccion.X = 1;
    }
}

