/* SPDX-License-Identifier: GPL-3.0-or-later
 * Copyright (C) 2026 gasb07
 * Which title IDs can be games of a drive. */
#pragma once

#include <string.h>

#define PANEL_ID "PMNT00001" /* the panel shortcut in the Media tab */

/* 1 for four capital letters and five digits: CUSA00000, or the ID of a homebrew app. Not the
 * IDs of system apps and PS5 games, nor the panel's: their folders are never mounted over. */
static inline int title_id_ok(const char *id) {
    if (strlen(id) != 9)
        return 0;
    for (int i = 0; i < 9; i++)
        if (i < 4 ? id[i] < 'A' || id[i] > 'Z' : id[i] < '0' || id[i] > '9')
            return 0;
    return strncmp(id, "NPXS", 4) && strncmp(id, "PPSA", 4) && strcmp(id, PANEL_ID);
}
