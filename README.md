# EXT profiles

Ready-made profiles for EXT, the profile installer for S.T.A.L.K.E.R. Anomaly:

| Profile | What it is |
|---|---|
| [Immersive UI](profiles/immersive-ui) | Plain Anomaly with Dynahud and a minimal HUD |
| [Modern UI](profiles/modern-ui) | Enhanced GUI for the menu, inventory and HUD, with Dynahud |
| [GAMMA EXP Edition](profiles/gamma-exp-edition) | The weather, effects, textures, music, interface and HD models of Anomaly Expedition 2.3, merged with G.A.M.M.A. It needs a G.A.M.M.A. install, and has two kits with the weather of Atmospherics |

## Use them

```sh
ext online
ext online get immersive-ui
ext profile install immersive-ui
```

To use a copy of this repository on your computer instead, run `ext online add /path/to/EXT-profiles`.

## What is in here

Each profile is in a folder named after its id. It has a `profile.json`, which names the mods and where to download them, and a `patches` folder with
files that change them. The mods themselves are not included; EXT downloads them from their authors' pages.

Files that end with `.ext-edit` contain only what this profile changes in a file of another mod. EXT makes the
changed file from your own download of that mod.

## Credits

- **INC**, for [Enhanced GUI](https://www.moddb.com/mods/stalker-anomaly/addons/enhanced-gui). Modern UI is built on it, and
  includes a changed version of its `ui_actor_menu.dds`, with a rearranged status panel. It only works together with
  Enhanced GUI, and still belongs to INC.

- **The authors of Anomaly Expedition 2.3**, for the [weather, effects, shaders, textures, sounds, music, loading screens and HD
  models](https://www.moddb.com/mods/stalker-anomaly/addons/expedition-graphical-overhaul-addon-for-anomaly-151) that GAMMA EXP Edition
  is built on. Its archives of HD models and textures are smaller: files that Anomaly has too are left out.
- **NLTP_ASHES**, for the format of the lists in the mod HDetoxyfier of GAMMA EXP Edition, under
  [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/). The two lists are under the same licence.
- GAMMA EXP Edition includes the same changed `ui_actor_menu.dds` from Enhanced GUI as Modern UI.

`schemas/profile.schema.json` is a copy from EXT, for editors that check `profile.json`. After a change, run
`ext online add` with the path of this folder, then `ext online get <id>` and `ext profile verify <id>`.
