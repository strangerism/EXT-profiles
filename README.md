# EXT profiles

Ready-made profiles for EXT, the profile installer for S.T.A.L.K.E.R. Anomaly:

| Profile | What it is |
|---|---|
| [Immersive UI](profiles/Immersive%20UI) | Plain Anomaly with Dynahud and a minimal HUD |
| [Modern UI](profiles/Modern%20UI) | Enhanced GUI for the menu, inventory and HUD, with Dynahud |

## Use them

Put this folder next to EXT's folder. EXT finds the profiles by itself:

```sh
ext profile list
ext profile install immersive-ui
```

If it is somewhere else, set `EXT_SHIPPED_PROFILES` to the full path of `profiles`.

## What is in here

Each profile has a `profile.json`, which names the mods and where to download them, and a `patches` folder with
files that change them. The mods themselves are not included; EXT downloads them from their authors' pages.

Some patches are edited copies of files from other mods, mainly Enhanced GUI. Those parts belong to their authors.

`schemas/profile.schema.json` is a copy from EXT, for editors that check `profile.json`. After a change, run
`ext profile verify <id>`.
