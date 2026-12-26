/*
*   This file is part of Luma3DS
*   Copyright (C) 2016-2020 Aurora Wright, TuxSH
*
*   This program is free software: you can redistribute it and/or modify
*   it under the terms of the GNU General Public License as published by
*   the Free Software Foundation, either version 3 of the License, or
*   (at your option) any later version.
*
*   This program is distributed in the hope that it will be useful,
*   but WITHOUT ANY WARRANTY; without even the implied warranty of
*   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
*   GNU General Public License for more details.
*
*   You should have received a copy of the GNU General Public License
*   along with this program.  If not, see <http://www.gnu.org/licenses/>.
*
*   Additional Terms 7.b and 7.c of GPLv3 apply to this file:
*       * Requiring preservation of specified reasonable legal notices or
*         author attributions in that material or in the Appropriate Legal
*         Notices displayed by works containing it.
*       * Prohibiting misrepresentation of the origin of that material,
*         or requiring that modified versions of such material be marked in
*         reasonable ways as different from the original version.
*/

#pragma once

#include <stdbool.h>
#include <3ds/types.h>
#include "utils.h"

/* Raw luminance cap (Rosalina "Change screen brightness" + recalibration).
 * 450 is the safe default for this console; the old 500 ceiling is still
 * available as a compile-time override. */
#ifndef POLARI_ROSALINA_BRIGHTNESS_TRUE_MAX
#define POLARI_ROSALINA_BRIGHTNESS_TRUE_MAX 450
#endif

u32 getMinLuminancePreset(bool top);
u32 getMaxLuminancePreset(bool top);
u32 getCurrentLuminance(bool top);
void setBrightnessAlt(u32 lumTop, u32 lumBot);
void polari_apply_startup_luminance_split(void);
void Luminance_RecalibrateBrightnessDefaults(void);
void polari_brightness_3d_tick(void);
void polari_brightness_3d_reset(void);
