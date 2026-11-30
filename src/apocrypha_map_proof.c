// Test-only engine entry points. Never included in the production source tree.
#include "global.h"
#include "main.h"
#include "overworld.h"
#include "field_screen_effect.h"
#include "field_player_avatar.h"
#include "event_data.h"
#include "regions.h"
#include "save.h"
#include "load_save.h"
#include "constants/map_groups.h"

EWRAM_DATA u32 gMapProofState[12] = {0};
const u16 sMapProofMaps[] = {MAP_CHERRYGROVE_CITY, MAP_CHERRYGROVE_PLAYER_HOUSE, MAP_CHERRYGROVE_GOLD_HOUSE, MAP_CHERRYGROVE_NEIGHBOR_HOUSE, MAP_CHERRYGROVE_TRANSPLANT_HOUSE, MAP_CHERRYGROVE_MART, MAP_CHERRYGROVE_POKEMON_CENTER, MAP_CHERRYGROVE_PLAYER_BEDROOM, MAP_CHERRYGROVE_CENTER_UPSTAIRS, MAP_CHERRYGROVE_ROUTE29_APPROACH, MAP_CHERRYGROVE_ROUTE30_APPROACH, MAP_CHERRYGROVE_HARBOR_HOUSE, MAP_CHERRYGROVE_GARDEN_HOUSE, MAP_SANDGEM_TOWN, MAP_SANDGEM_LAB, MAP_SANDGEM_POKEMON_CENTER, MAP_SANDGEM_MART, MAP_SANDGEM_HOUSE_WEST, MAP_SANDGEM_HOUSE_SOUTH, MAP_SANDGEM_CENTER_UPSTAIRS, MAP_FLOCCESY_TOWN, MAP_FLOCCESY_POKEMON_CENTER, MAP_FLOCCESY_HOUSE_WEST, MAP_FLOCCESY_HOUSE_EAST, MAP_FLOCCESY_LODGE, MAP_FLOCCESY_SHED_WEST, MAP_FLOCCESY_SHED_EAST, MAP_FLOCCESY_CENTER_UPSTAIRS, MAP_NEW_BARK_TOWN, MAP_JOHTO_ROUTE31, MAP_VIOLET_CITY_ENTRANCE, MAP_NEW_BARK_INSTITUTE, MAP_NEW_BARK_STAFF_HOUSE, MAP_VIOLET_EAST_GATE, MAP_DARK_CAVE_ENTRANCE, MAP_NEW_BARK_EAST_HOUSE, MAP_NEW_BARK_UPPER_HOUSE, MAP_NEW_BARK_RESIDENCE_1, MAP_NEW_BARK_RESIDENCE_2, MAP_NEW_BARK_RESIDENCE_3, MAP_NEW_BARK_RESIDENCE_4, MAP_CHERRYGROVE_REGIONAL_PREVIEW_29, MAP_CHERRYGROVE_REGIONAL_PREVIEW_30, MAP_VIOLET_CITY, MAP_VIOLET_WEST_GATE, MAP_JOHTO_ROUTE36, MAP_SPROUT_TOWER_1F, MAP_SPROUT_TOWER_2F, MAP_SPROUT_TOWER_3F, MAP_VIOLET_UNIVERSITY, MAP_VIOLET_LECTURE_HALL, MAP_VIOLET_HOUSE_1, MAP_VIOLET_HOUSE_2, MAP_VIOLET_HOUSE_3, MAP_VIOLET_HOUSE_4, MAP_VIOLET_HOUSE_5, MAP_VIOLET_MART, MAP_VIOLET_POKEMON_CENTER, MAP_VIOLET_CENTER_UPSTAIRS, MAP_JOHTO_ROUTE32, MAP_ROUTE32_POKEMON_CENTER, MAP_ROUTE32_CENTER_UPSTAIRS, MAP_UNION_CAVE_ROUTE32_ENTRANCE, MAP_UNION_CAVE_B1F, MAP_UNION_CAVE_B2F, MAP_JOHTO_ROUTE33, MAP_JOHTO_AZALEA_TOWN, MAP_JOHTO_ECRUTEAK_CITY, MAP_JOHTO_ECRUTEAK_TEMPLE_DISTRICT, MAP_JOHTO_ROUTE38, MAP_JOHTO_ROUTE39};
void MapProof_Boot(void) { SetMainCallback2(CB2_NewGame); }
void MapProof_Enter(u32 region)
{
    u16 map = sMapProofMaps[(region & 255) % ARRAY_COUNT(sMapProofMaps)];
    // Through the dynamic warp, whose coordinates are 16-bit: SetWarpDestination's are s8, and Route 32 is 166 rows.
    gSaveBlock1Ptr->dynamicWarp.mapGroup = MAP_GROUP(map);
    gSaveBlock1Ptr->dynamicWarp.mapNum = MAP_NUM(map);
    gSaveBlock1Ptr->dynamicWarp.warpId = WARP_ID_NONE;
    gSaveBlock1Ptr->dynamicWarp.x = (region >> 8) & 255;
    gSaveBlock1Ptr->dynamicWarp.y = (region >> 16) & 255;
    SetWarpDestinationToDynamicWarp(0);
    DoWarp();
}
void MapProof_ReadState(void)
{
    s16 x,y;
    PlayerGetDestCoords(&x,&y);
    gMapProofState[0]=GetCurrentRegion();
    gMapProofState[1]=gSaveBlock1Ptr->location.mapGroup;
    gMapProofState[2]=gSaveBlock1Ptr->location.mapNum;
    gMapProofState[3]=x-7;
    gMapProofState[4]=y-7;
    gMapProofState[5]=gMapHeader.mapLayout->isFrlg;
    gMapProofState[6]=gMapHeader.mapLayout->width;
    gMapProofState[7]=gMapHeader.mapLayout->height;
    gMapProofState[8]=VarGet(VAR_TEMP_1);
    gMapProofState[9]=gMapHeader.regionMapSectionId;
}
void MapProof_Resume(void) { SetMainCallback2(CB2_ContinueSavedGame); }

void MapProof_Keep(void) { asm volatile ("" :: "r"(MapProof_Boot), "r"(MapProof_Enter), "r"(MapProof_ReadState), "r"(MapProof_Resume)); }
