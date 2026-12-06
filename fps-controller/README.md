# FPS Controller — Android / Geometry Dash 2.2081

Geode mod source for Geometry Dash on Android.

## What it does

Adds a setting "Requested FPS limit" (30-480) that is passed to Cocos2d via
`CCApplication::setAnimationInterval`. This changes how often the game engine
*tries* to render/update.

## What it does NOT do

It cannot make your screen show more frames per second than your screen's
physical refresh rate. If your phone's display is 90 Hz, you will never see
more than 90 real frames per second, no matter what value you set here.
This is a hardware/compositor limit, not something software on top of the
game can remove.

This is useful only if:
- your screen supports a higher refresh rate than the game currently uses, OR
- you want to test whether removing the game's internal cap reduces input lag
  at your existing refresh rate.

## Build

Requires: Geode CLI, Android NDK, Geode Android SDK binaries.

```bash
geode sdk install-binaries -p android64
geode build -p android64
```

Resulting `.geode` file will be in `build-android64/`.

## Install

Copy the built `.geode` file to:
`/storage/emulated/0/Android/media/com.geode.launcher/game/geode/mods/`

Restart Geometry Dash, enable the mod, and adjust the setting from its page.

## Safety

Back up your save before testing. If GD fails to launch, remove
`user.fps-controller.geode` from the mods folder.
