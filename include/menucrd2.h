#ifndef MENUCRD2_H
#define MENUCRD2_H

#include "common.h"

typedef enum {
    CARD_ATTRIBUTE_LEVEL = 1,
    CARD_ATTRIBUTE_RANK_TOP = 2,
    CARD_ATTRIBUTE_RANK_BOTTOM = 3,
    CARD_ATTRIBUTE_RANK_LEFT = 4,
    CARD_ATTRIBUTE_RANK_RIGHT = 5,
    CARD_ATTRIBUTE_ELEMENT = 6,
    CARD_ATTRIBUTE_SOURCE_TEXT = 7,
} CardAttribute;

s32 GetCardAttribute(s32 cardId, CardAttribute attribute);

#endif
