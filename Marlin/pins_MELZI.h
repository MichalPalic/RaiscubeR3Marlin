/**
 * Marlin 3D Printer Firmware
 * Copyright (C) 2016 MarlinFirmware [https://github.com/MarlinFirmware/Marlin]
 *
 * Based on Sprinter and grbl.
 * Copyright (C) 2011 Camiel Gubbels / Erik van der Zalm
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 *
 */

/**
 * Melzi pin assignments
 */

#define BOARD_NAME "Melzi"
#define IS_MELZI
#include "pins_SANGUINOLOLU_12.h"

//
// Raiscube R3 overrides
//

// SD card chip select
#undef SDSS
#define SDSS                29
#undef LCD_SDSS

// LCD12864 (ST7920) wiring
#if ENABLED(ULTRA_LCD) && ENABLED(NEWPANEL) && ENABLED(U8GLIB_ST7920)
  #undef LCD_PINS_RS
  #undef LCD_PINS_ENABLE
  #undef LCD_PINS_D4
  #define LCD_PINS_RS       28 // CS
  #define LCD_PINS_ENABLE   17 // SID (MOSI)
  #define LCD_PINS_D4       30 // SCK (CLK)
#endif
