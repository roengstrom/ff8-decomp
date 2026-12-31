#include "common.h"
#include "game.h"
#include "gamestate.h"
#include "item.h"
#include "menumain2b.h"
#include "menucrd2.h"
#include "menugrp.h"
#include "table.h"
#include "tripletriad.h"

extern TripleTriadCard g_cardStats[];
extern u8 g_cardLocationNameIds[];
extern u8 g_monsterCardSourceNames[];
extern u8 g_tripleTriadStrings[];

s32 GetCardAttribute(s32 cardId, CardAttribute attribute) {
    TripleTriadCard *stats = &g_cardStats[cardId];
    TripleTriadData *data;

    switch (attribute) {
    case CARD_ATTRIBUTE_LEVEL:
        return cardId / 11 + 1;
    case CARD_ATTRIBUTE_RANK_TOP:
        return stats->sides[0];
    case CARD_ATTRIBUTE_RANK_BOTTOM:
        return stats->sides[1];
    case CARD_ATTRIBUTE_RANK_LEFT:
        return stats->sides[2];
    case CARD_ATTRIBUTE_RANK_RIGHT:
        return stats->sides[3];
    case CARD_ATTRIBUTE_ELEMENT:
        return stats->element;
    case CARD_ATTRIBUTE_SOURCE_TEXT:
        if (cardId < TRIPLE_TRIAD_FIRST_RARE_CARD) {
            return (s32)getTableEntry(g_monsterCardSourceNames, textSlot(cardId, MENU_TEXT_LABEL));
        }
        data = getTripleTriadData();
        switch (data->cardLocations[cardId - TRIPLE_TRIAD_FIRST_RARE_CARD]) {
        case CARD_LOCATION_USED_UP:
            return (s32)getTableEntry(g_tripleTriadStrings, 50);
        case CARD_LOCATION_SQUALL:
            return (s32)GetCharacterName(CHAR_SQUALL);
        default:
            return (s32)func_801F6324(g_cardLocationNameIds[data->cardLocations[cardId - TRIPLE_TRIAD_FIRST_RARE_CARD]]);
        }
    }
    return 0;
}
