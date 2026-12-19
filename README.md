# Unreal Engine `UGameInstanceSubsystem` Example

Minimal C++ example of a `UGameInstanceSubsystem` exposing one `BlueprintCallable` function and one `BlueprintAssignable` delegate.

## Usage

1. Copy `MyScoreSubsystem.h` and `MyScoreSubsystem.cpp` into your module's `Public/` and `Private/` folders.
2. Replace `MYGAME_API` with your module's `<MODULENAME>_API` macro.
3. Compile your project and access **My Score Subsystem** from any Blueprint graph via the **Get MyScoreSubsystem** node.

## Macro Breakdown

### `UFUNCTION(BlueprintCallable)`
- Exposes the C++ method to Unreal's reflection system so it appears as a node in Blueprints.
- Adds execution pins so Blueprint graphs can invoke it directly.
- Automatically maps compatible C++ parameters and return values to Blueprint pins.

### `UPROPERTY(BlueprintAssignable)`
- Exposes a dynamic multicast delegate as an Event Dispatcher in Blueprints.
- Allows Blueprints to bind and unbind events while keeping `Broadcast()` restricted to C++.
- Notifies all subscribed actors or UI widgets whenever C++ updates the score.

## License

MIT
