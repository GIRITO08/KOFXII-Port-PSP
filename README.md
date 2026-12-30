# The King Of Fighters-A 2012 PSP Edition (Beta 1.0)

Port nativo 1:1 de **The King Of Fighters-A 2012** (versión original de Android) para **PlayStation Portable (PSP-2000, PSP-3000, PSP Go), PS Vita (Adrenaline) y PPSSPP**, mediante recompilación estática de ARMv5TE/Thumb-1 a MIPS (`sceGu` + `sceAudio`).

![The King Of Fighters-A 2012 PSP Edition](img/cover.jpeg)

---

## ⚠️ Aviso importante (Archivo `.obb` no incluido)

Por derechos de autor, este repositorio y el paquete de descarga **NO incluyen** el archivo de datos del juego (`main.8.com.snkplaymore.android010.obb`).

Debes obtener el archivo `main.8.com.snkplaymore.android010.obb` desde tu propia copia legal de **The King Of Fighters-A 2012** para Android y colocarlo dentro de la carpeta del juego en tu PSP.

---

## Requisitos y Compatibilidad

- **Consolas compatibles**: PSP-2000, PSP-3000, PSP Go, PS Vita (Adrenaline) y PPSSPP.
- **RAM requerida**: **64 MB** (*no compatible con PSP-1000 de 32 MB*).
- **CFW**: 6.60 / 6.61 (PRO, LME o ARK-4).

---

## Instalación

1. Descarga `KOF2012-PSP-Beta-1.0.zip` desde la sección **Releases**.
2. Descomprime el archivo y copia la carpeta `KOF2012` en:
   ```text
   ms0:/PSP/GAME/KOF2012/
   ```
3. Copia tu archivo `.obb` original de Android (`main.8.com.snkplaymore.android010.obb`) directamente dentro de esa misma carpeta:
   ```text
   ms0:/PSP/GAME/KOF2012/
   ├── EBOOT.PBP
   ├── main.8.com.snkplaymore.android010.obb   <-- tu archivo .obb de Android
   ├── assets/
   └── data/
       └── libmain.so
   ```
4. Ejecuta **The King Of Fighters-A 2012 PSP Edition** desde el menú XMB de tu PSP o desde PPSSPP.

---

## Controles

### En Combate
| Botón PSP | Acción |
|---|---|
| **D-Pad / Stick Analógico** | Movimiento / Salto / Agacharse |
| **□ (Cuadrado)** | Puño (`P`) |
| **× (Equis)** | Patada (`K`) / Avanzar diálogos |
| **○ (Círculo)** | Esquivar / Rodar (`E`) |
| **△ (Triángulo)** | Especial (`S`) |
| **R** | Hyper Drive (`HD`) |
| **L** | Super / NEO MAX |
| **Start** | Pausa / Saltar diálogos (`>>`) |

### En Menús
| Botón PSP | Acción |
|---|---|
| **D-Pad / Stick Analógico** | Mover cursor |
| **× (Equis) / Start** | Seleccionar / Confirmar |
| **○ (Círculo) / Select** | Atrás |

---

## Estado de Rendimiento (Beta 1.0)

- **PPSSPP**: **30.0 FPS** fijos en todo el juego.
- **PSP-2000 / 3000 real**: Menús a ~25–30 FPS, combates estables a ~20–23 FPS sin cierres (`0 OOM`), con música de fondo en streaming directo desde el `.obb` y voces/SFX nativos.

---

## Compilar desde el código fuente

Requiere **PSPDEV SDK** (`psp-gcc`, `psp-prxgen`, `mksfoex`, `pack-pbp`). Ajusta la ruta `$PSPDEV` en `psp_recomp/build.ps1` y ejecuta:

```powershell
.\psp_recomp\build.ps1
```

El ejecutable final se genera en `release/KOF2012/EBOOT.PBP`.
