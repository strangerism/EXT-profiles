# EXT profiles

Ready-made profiles for EXT, the profile installer for S.T.A.L.K.E.R. Anomaly:

| Profile | What it is |
|---|---|
| [Immersive UI](profiles/Immersive%20UI) | Plain Anomaly with Dynahud and a minimal HUD |
| [Modern UI](profiles/Modern%20UI) | Enhanced GUI for the menu, inventory and HUD, with Dynahud |

## Use them

```sh
ext online
ext online get immersive-ui
ext profile install immersive-ui
```

To use a copy of this repository on your computer instead, run `ext online add /path/to/EXT-profiles`.

## What is in here

Each profile has a `profile.json`, which names the mods and where to download them, and a `patches` folder with
files that change them. The mods themselves are not included; EXT downloads them from their authors' pages.

Files that end with `.ext-edit` contain only what this profile changes in a file of another mod. EXT makes the
changed file from your own download of that mod.

## Credits

- **INC**, for [Enhanced GUI](https://www.moddb.com/mods/stalker-anomaly/addons/enhanced-gui). Modern UI is built on it, and
  includes a changed version of its `ui_actor_menu.dds`, with a rearranged status panel. It only works together with
  Enhanced GUI, and still belongs to INC.

`schemas/profile.schema.json` is a copy from EXT, for editors that check `profile.json`. After a change, run
`ext online add` with the path of this folder, then `ext online get <id>` and `ext profile verify <id>`.
