# FPS Controller — Android / Geometry Dash 2.2081

Geode mod. Adds a setting "Requested FPS limit" (30-480) passed to Cocos2d via setAnimationInterval.

This changes the internal engine tick rate (physics/update/render loop), not the number of frames your physical screen can display. A 90 Hz screen will never show more than 90 real frames regardless of this setting. The benefit on a fixed-refresh-rate screen is a faster internal tick, which can reduce input lag and smooth out 1% lows, similar in principle to PC "FPS bypass" + frame-divide setups.

Built automatically via GitHub Actions. Check the Actions tab for the compiled .geode file under Artifacts.

Install: copy the .geode file to
/storage/emulated/0/Android/media/com.geode.launcher/game/geode/mods/
