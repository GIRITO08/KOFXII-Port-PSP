# The King Of Fighters-A 2012 PSP Edition (Beta 1.0)

## Español

Primera versión **Beta 1.0** de **The King Of Fighters-A 2012 PSP Edition**, port nativo 1:1 de la versión de Android para **PSP-2000, PSP-3000, PSP Go, PS Vita (Adrenaline) y PPSSPP**, compilado de ARM a MIPS con renderizado nativo `sceGu` y audio `sceAudio`.

### ¿Qué incluye esta Beta 1.0?
- Ejecución nativa 1:1 del binario original (`libmain.so`) mediante recompilación estática ARMv5TE/Thumb-1 → MIPS.
- Controles de pelea nativos de PSP (`□` Puño, `×` Patada, `○` Esquivar, `△` Especial, `R` HD, `L` Super, `Start` Pausa/Saltar diálogos) + cursor en menús.
- Música de fondo (BGM) transmitida directamente desde el `.obb` con ~16 KB de RAM, más voces de personajes y efectos de sonido en mono nativo.
- Textos nítidos en español con tipografía estilo Rodin, iconos XMB (`ICON0.PNG` y `PIC1.PNG`) y bloqueo estable a 30 FPS.
- Compresión automática de texturas (`GU_PSM_T8` con swizzle hardware) optimizada para los 64 MB de la PSP Slim.

### ⚠️ Instalación (IMPORTANTE: necesitas tu propio archivo `.obb`)
Por motivos de derechos de autor, este `.zip` **no incluye** el archivo `.obb` del juego.
1. Descarga y descomprime `KOF2012-PSP-Beta-1.0.zip`.
2. Copia la carpeta `KOF2012` en `ms0:/PSP/GAME/`.
3. Consigue el archivo `main.8.com.snkplaymore.android010.obb` de tu propia copia de Android de *The King Of Fighters-A 2012* y colócalo dentro de `ms0:/PSP/GAME/KOF2012/` (junto a `EBOOT.PBP`).

### Rendimiento
- **PPSSPP**: 30.0 FPS constantes.
- **PSP-2000 / 3000 real**: Menús ~25–30 FPS, combates ~20–23 FPS estables sin cierres (requiere 64 MB de RAM; no compatible con PSP-1000).

---

## English

First **Beta 1.0** release of **The King Of Fighters-A 2012 PSP Edition**, a native 1:1 port of the Android version for **PSP-2000, PSP-3000, PSP Go, PS Vita (Adrenaline), and PPSSPP**, statically recompiled from ARM to MIPS using `sceGu` + `sceAudio`.

### Features
- Native 1:1 execution of the original game via ARMv5TE/Thumb-1 → MIPS static recompilation.
- Full PSP fighting controls (`□` Punch, `×` Kick, `○` Roll/Evade, `△` Special, `R` HD, `L` Super, `Start` Pause/Skip) + menu cursor.
- Direct zero-RAM OBB BGM streaming, character voices, and native SFX.
- Hardware-swizzled `GU_PSM_T8` textures tuned for 64 MB PSP hardware (not compatible with 32 MB PSP-1000).

### ⚠️ Installation (OBB file NOT included)
1. Extract `KOF2012-PSP-Beta-1.0.zip` and copy `KOF2012` into `ms0:/PSP/GAME/`.
2. Copy `main.8.com.snkplaymore.android010.obb` from your own Android copy of *The King Of Fighters-A 2012* into `ms0:/PSP/GAME/KOF2012/` (next to `EBOOT.PBP`).
