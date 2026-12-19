#include "MyScoreSubsystem.h"

void UMyScoreSubsystem::AddScore(int32 Points)
{
    CurrentScore += Points;
    OnScoreChanged.Broadcast(CurrentScore);
}
