#include "fieldmap.h"

// Whether a palette has a night version, located at ((x + 9) % 16).pal
#define SWAP_PAL(x) ((x) < NUM_PALS_IN_PRIMARY ? 1 << (x) : 1 << ((x) - NUM_PALS_IN_PRIMARY))

const struct Tileset gTileset_SecretBase =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SecretBase,
    .palettes = gTilesetPalettes_SecretBase,
    .metatiles = gMetatiles_SecretBasePrimary,
    .metatileAttributes = gMetatileAttributes_SecretBasePrimary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseRedCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseRedCave,
    .palettes = gTilesetPalettes_SecretBaseRedCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset *const gTilesetPointer_SecretBase = &gTileset_SecretBase;
const struct Tileset *const gTilesetPointer_SecretBaseRedCave = &gTileset_SecretBaseRedCave;

#if !IS_FRLG

const struct Tileset gTileset_General =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General,
    .palettes = gTilesetPalettes_General,
    .metatiles = gMetatiles_General,
    .metatileAttributes = gMetatileAttributes_General,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Petalburg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Petalburg,
    .palettes = gTilesetPalettes_Petalburg,
    .metatiles = gMetatiles_Petalburg,
    .metatileAttributes = gMetatileAttributes_Petalburg,
    .callback = InitTilesetAnim_Petalburg,
};

const struct Tileset gTileset_Rustboro =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Rustboro,
    .palettes = gTilesetPalettes_Rustboro,
    .metatiles = gMetatiles_Rustboro,
    .metatileAttributes = gMetatileAttributes_Rustboro,
    .callback = InitTilesetAnim_Rustboro,
};

const struct Tileset gTileset_Dewford =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Dewford,
    .palettes = gTilesetPalettes_Dewford,
    .metatiles = gMetatiles_Dewford,
    .metatileAttributes = gMetatileAttributes_Dewford,
    .callback = InitTilesetAnim_Dewford,
};

const struct Tileset gTileset_Slateport =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Slateport,
    .palettes = gTilesetPalettes_Slateport,
    .metatiles = gMetatiles_Slateport,
    .metatileAttributes = gMetatileAttributes_Slateport,
    .callback = InitTilesetAnim_Slateport,
};

const struct Tileset gTileset_Mauville =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mauville,
    .palettes = gTilesetPalettes_Mauville,
    .metatiles = gMetatiles_Mauville,
    .metatileAttributes = gMetatileAttributes_Mauville,
    .callback = InitTilesetAnim_Mauville,
};

const struct Tileset gTileset_Lavaridge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lavaridge,
    .palettes = gTilesetPalettes_Lavaridge,
    .metatiles = gMetatiles_Lavaridge,
    .metatileAttributes = gMetatileAttributes_Lavaridge,
    .callback = InitTilesetAnim_Lavaridge,
};

const struct Tileset gTileset_Fallarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fallarbor,
    .palettes = gTilesetPalettes_Fallarbor,
    .metatiles = gMetatiles_Fallarbor,
    .metatileAttributes = gMetatileAttributes_Fallarbor,
    .callback = InitTilesetAnim_Fallarbor,
};

const struct Tileset gTileset_Fortree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fortree,
    .palettes = gTilesetPalettes_Fortree,
    .metatiles = gMetatiles_Fortree,
    .metatileAttributes = gMetatileAttributes_Fortree,
    .callback = InitTilesetAnim_Fortree,
};

const struct Tileset gTileset_Lilycove =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lilycove,
    .palettes = gTilesetPalettes_Lilycove,
    .metatiles = gMetatiles_Lilycove,
    .metatileAttributes = gMetatileAttributes_Lilycove,
    .callback = InitTilesetAnim_Lilycove,
};

const struct Tileset gTileset_Mossdeep =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mossdeep,
    .palettes = gTilesetPalettes_Mossdeep,
    .metatiles = gMetatiles_Mossdeep,
    .metatileAttributes = gMetatileAttributes_Mossdeep,
    .callback = InitTilesetAnim_Mossdeep,
};

const struct Tileset gTileset_EverGrande =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EverGrande,
    .palettes = gTilesetPalettes_EverGrande,
    .metatiles = gMetatiles_EverGrande,
    .metatileAttributes = gMetatileAttributes_EverGrande,
    .callback = InitTilesetAnim_EverGrande,
};

const struct Tileset gTileset_Pacifidlog =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Pacifidlog,
    .palettes = gTilesetPalettes_Pacifidlog,
    .metatiles = gMetatiles_Pacifidlog,
    .metatileAttributes = gMetatileAttributes_Pacifidlog,
    .callback = InitTilesetAnim_Pacifidlog,
};

const struct Tileset gTileset_Sootopolis =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Sootopolis,
    .palettes = gTilesetPalettes_Sootopolis,
    .metatiles = gMetatiles_Sootopolis,
    .metatileAttributes = gMetatileAttributes_Sootopolis,
    .callback = InitTilesetAnim_Sootopolis,
};

const struct Tileset gTileset_BattleFrontierOutsideWest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideWest,
    .palettes = gTilesetPalettes_BattleFrontierOutsideWest,
    .metatiles = gMetatiles_BattleFrontierOutsideWest,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideWest,
    .callback = InitTilesetAnim_BattleFrontierOutsideWest,
};

const struct Tileset gTileset_BattleFrontierOutsideEast =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideEast,
    .palettes = gTilesetPalettes_BattleFrontierOutsideEast,
    .metatiles = gMetatiles_BattleFrontierOutsideEast,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideEast,
    .callback = InitTilesetAnim_BattleFrontierOutsideEast,
};

const struct Tileset gTileset_Building =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_InsideBuilding,
    .palettes = gTilesetPalettes_InsideBuilding,
    .metatiles = gMetatiles_InsideBuilding,
    .metatileAttributes = gMetatileAttributes_InsideBuilding,
    .callback = InitTilesetAnim_Building,
};

const struct Tileset gTileset_Shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Shop,
    .palettes = gTilesetPalettes_Shop,
    .metatiles = gMetatiles_Shop,
    .metatileAttributes = gMetatileAttributes_Shop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenter =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter,
    .palettes = gTilesetPalettes_PokemonCenter,
    .metatiles = gMetatiles_PokemonCenter,
    .metatileAttributes = gMetatileAttributes_PokemonCenter,
    .callback = NULL,
};

const struct Tileset gTileset_Cave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave,
    .palettes = gTilesetPalettes_Cave,
    .metatiles = gMetatiles_Cave,
    .metatileAttributes = gMetatileAttributes_Cave,
    .callback = InitTilesetAnim_Cave,
};

const struct Tileset gTileset_PokemonSchool =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonSchool,
    .palettes = gTilesetPalettes_PokemonSchool,
    .metatiles = gMetatiles_PokemonSchool,
    .metatileAttributes = gMetatileAttributes_PokemonSchool,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonFanClub =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonFanClub,
    .palettes = gTilesetPalettes_PokemonFanClub,
    .metatiles = gMetatiles_PokemonFanClub,
    .metatileAttributes = gMetatileAttributes_PokemonFanClub,
    .callback = NULL,
};

const struct Tileset gTileset_Unused1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused1,
    .palettes = gTilesetPalettes_Unused1,
    .metatiles = gMetatiles_Unused1,
    .metatileAttributes = gMetatileAttributes_Unused1,
    .callback = NULL,
};

const struct Tileset gTileset_MeteorFalls =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MeteorFalls,
    .palettes = gTilesetPalettes_MeteorFalls,
    .metatiles = gMetatiles_MeteorFalls,
    .metatileAttributes = gMetatileAttributes_MeteorFalls,
    .callback = NULL,
};

const struct Tileset gTileset_OceanicMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_OceanicMuseum,
    .palettes = gTilesetPalettes_OceanicMuseum,
    .metatiles = gMetatiles_OceanicMuseum,
    .metatileAttributes = gMetatileAttributes_OceanicMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub,
    .palettes = gTilesetPalettes_CableClub,
    .metatiles = gMetatiles_CableClub,
    .metatileAttributes = gMetatileAttributes_CableClub,
    .callback = NULL,
};

const struct Tileset gTileset_SeashoreHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeashoreHouse,
    .palettes = gTilesetPalettes_SeashoreHouse,
    .metatiles = gMetatiles_SeashoreHouse,
    .metatileAttributes = gMetatileAttributes_SeashoreHouse,
    .callback = NULL,
};

const struct Tileset gTileset_PrettyPetalFlowerShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PrettyPetalFlowerShop,
    .palettes = gTilesetPalettes_PrettyPetalFlowerShop,
    .metatiles = gMetatiles_PrettyPetalFlowerShop,
    .metatileAttributes = gMetatileAttributes_PrettyPetalFlowerShop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonDayCare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonDayCare,
    .palettes = gTilesetPalettes_PokemonDayCare,
    .metatiles = gMetatiles_PokemonDayCare,
    .metatileAttributes = gMetatileAttributes_PokemonDayCare,
    .callback = NULL,
};

const struct Tileset gTileset_Facility =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Facility,
    .palettes = gTilesetPalettes_Facility,
    .metatiles = gMetatiles_Facility,
    .metatileAttributes = gMetatileAttributes_Facility,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop,
    .palettes = gTilesetPalettes_BikeShop,
    .metatiles = gMetatiles_BikeShop,
    .metatileAttributes = gMetatileAttributes_BikeShop,
    .callback = InitTilesetAnim_BikeShop,
};

const struct Tileset gTileset_RusturfTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RusturfTunnel,
    .palettes = gTilesetPalettes_RusturfTunnel,
    .metatiles = gMetatiles_RusturfTunnel,
    .metatileAttributes = gMetatileAttributes_RusturfTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBrownCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBrownCave,
    .palettes = gTilesetPalettes_SecretBaseBrownCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseTree =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseTree,
    .palettes = gTilesetPalettes_SecretBaseTree,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseShrub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseShrub,
    .palettes = gTilesetPalettes_SecretBaseShrub,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBlueCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBlueCave,
    .palettes = gTilesetPalettes_SecretBaseBlueCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseYellowCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseYellowCave,
    .palettes = gTilesetPalettes_SecretBaseYellowCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_InsideOfTruck =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideOfTruck,
    .palettes = gTilesetPalettes_InsideOfTruck,
    .metatiles = gMetatiles_InsideOfTruck,
    .metatileAttributes = gMetatileAttributes_InsideOfTruck,
    .callback = NULL,
};

const struct Tileset gTileset_Unused2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused2,
    .palettes = gTilesetPalettes_Unused2,
    .metatiles = gMetatiles_Unused2,
    .metatileAttributes = gMetatileAttributes_Unused2,
    .callback = NULL,
};

const struct Tileset gTileset_Contest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Contest,
    .palettes = gTilesetPalettes_Contest,
    .metatiles = gMetatiles_Contest,
    .metatileAttributes = gMetatileAttributes_Contest,
    .callback = NULL,
};

const struct Tileset gTileset_LilycoveMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LilycoveMuseum,
    .palettes = gTilesetPalettes_LilycoveMuseum,
    .metatiles = gMetatiles_LilycoveMuseum,
    .metatileAttributes = gMetatileAttributes_LilycoveMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_BrendansMaysHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BrendansMaysHouse,
    .palettes = gTilesetPalettes_BrendansMaysHouse,
    .metatiles = gMetatiles_BrendansMaysHouse,
    .metatileAttributes = gMetatileAttributes_BrendansMaysHouse,
    .callback = NULL,
};

const struct Tileset gTileset_Lab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab,
    .palettes = gTilesetPalettes_Lab,
    .metatiles = gMetatiles_Lab,
    .metatileAttributes = gMetatileAttributes_Lab,
    .callback = NULL,
};

const struct Tileset gTileset_Underwater =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Underwater,
    .palettes = gTilesetPalettes_Underwater,
    .metatiles = gMetatiles_Underwater,
    .metatileAttributes = gMetatileAttributes_Underwater,
    .callback = InitTilesetAnim_Underwater,
};

const struct Tileset gTileset_PetalburgGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PetalburgGym,
    .palettes = gTilesetPalettes_PetalburgGym,
    .metatiles = gMetatiles_PetalburgGym,
    .metatileAttributes = gMetatileAttributes_PetalburgGym,
    .callback = NULL,
};

const struct Tileset gTileset_SootopolisGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SootopolisGym,
    .palettes = gTilesetPalettes_SootopolisGym,
    .metatiles = gMetatiles_SootopolisGym,
    .metatileAttributes = gMetatileAttributes_SootopolisGym,
    .callback = InitTilesetAnim_SootopolisGym,
};

const struct Tileset gTileset_GenericBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding,
    .palettes = gTilesetPalettes_GenericBuilding,
    .metatiles = gMetatiles_GenericBuilding,
    .metatileAttributes = gMetatileAttributes_GenericBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGameCorner,
    .palettes = gTilesetPalettes_MauvilleGameCorner,
    .metatiles = gMetatiles_MauvilleGameCorner,
    .metatileAttributes = gMetatileAttributes_MauvilleGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_RustboroGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RustboroGym,
    .palettes = gTilesetPalettes_RustboroGym,
    .metatiles = gMetatiles_RustboroGym,
    .metatileAttributes = gMetatileAttributes_RustboroGym,
    .callback = NULL,
};

const struct Tileset gTileset_DewfordGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DewfordGym,
    .palettes = gTilesetPalettes_DewfordGym,
    .metatiles = gMetatiles_DewfordGym,
    .metatileAttributes = gMetatileAttributes_DewfordGym,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGym,
    .palettes = gTilesetPalettes_MauvilleGym,
    .metatiles = gMetatiles_MauvilleGym,
    .metatileAttributes = gMetatileAttributes_MauvilleGym,
    .callback = InitTilesetAnim_MauvilleGym,
};

const struct Tileset gTileset_LavaridgeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavaridgeGym,
    .palettes = gTilesetPalettes_LavaridgeGym,
    .metatiles = gMetatiles_LavaridgeGym,
    .metatileAttributes = gMetatileAttributes_LavaridgeGym,
    .callback = NULL,
};

const struct Tileset gTileset_TrickHousePuzzle =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrickHousePuzzle,
    .palettes = gTilesetPalettes_TrickHousePuzzle,
    .metatiles = gMetatiles_TrickHousePuzzle,
    .metatileAttributes = gMetatileAttributes_TrickHousePuzzle,
    .callback = NULL,
};

const struct Tileset gTileset_FortreeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FortreeGym,
    .palettes = gTilesetPalettes_FortreeGym,
    .metatiles = gMetatiles_FortreeGym,
    .metatileAttributes = gMetatileAttributes_FortreeGym,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGym,
    .palettes = gTilesetPalettes_MossdeepGym,
    .metatiles = gMetatiles_MossdeepGym,
    .metatileAttributes = gMetatileAttributes_MossdeepGym,
    .callback = NULL,
};

const struct Tileset gTileset_InsideShip =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideShip,
    .palettes = gTilesetPalettes_InsideShip,
    .metatiles = gMetatiles_InsideShip,
    .metatileAttributes = gMetatileAttributes_InsideShip,
    .callback = NULL,
};

const struct Tileset gTileset_EliteFour =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EliteFour,
    .palettes = gTilesetPalettes_EliteFour,
    .metatiles = gMetatiles_EliteFour,
    .metatileAttributes = gMetatileAttributes_EliteFour,
    .callback = InitTilesetAnim_EliteFour,
};

const struct Tileset gTileset_BattleFrontier =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontier,
    .palettes = gTilesetPalettes_BattleFrontier,
    .metatiles = gMetatiles_BattleFrontier,
    .metatileAttributes = gMetatileAttributes_BattleFrontier,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePalace =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePalace,
    .palettes = gTilesetPalettes_BattlePalace,
    .metatiles = gMetatiles_BattlePalace,
    .metatileAttributes = gMetatileAttributes_BattlePalace,
    .callback = NULL,
};

const struct Tileset gTileset_BattleDome =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleDome,
    .palettes = gTilesetPalettes_BattleDome,
    .metatiles = gMetatiles_BattleDome,
    .metatileAttributes = gMetatileAttributes_BattleDome,
    .callback = InitTilesetAnim_BattleDome,
};

const struct Tileset gTileset_BattleFactory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFactory,
    .palettes = gTilesetPalettes_BattleFactory,
    .metatiles = gMetatiles_BattleFactory,
    .metatileAttributes = gMetatileAttributes_BattleFactory,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePike =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePike,
    .palettes = gTilesetPalettes_BattlePike,
    .metatiles = gMetatiles_BattlePike,
    .metatileAttributes = gMetatileAttributes_BattlePike,
    .callback = NULL,
};

const struct Tileset gTileset_BattleArena =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleArena,
    .palettes = gTilesetPalettes_BattleArena,
    .metatiles = gMetatiles_BattleArena,
    .metatileAttributes = gMetatileAttributes_BattleArena,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePyramid =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePyramid,
    .palettes = gTilesetPalettes_BattlePyramid,
    .metatiles = gMetatiles_BattlePyramid,
    .metatileAttributes = gMetatileAttributes_BattlePyramid,
    .callback = InitTilesetAnim_BattlePyramid,
};

const struct Tileset gTileset_MirageTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirageTower,
    .palettes = gTilesetPalettes_MirageTower,
    .metatiles = gMetatiles_MirageTower,
    .metatileAttributes = gMetatileAttributes_MirageTower,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGameCorner,
    .palettes = gTilesetPalettes_MossdeepGameCorner,
    .metatiles = gMetatiles_MossdeepGameCorner,
    .metatileAttributes = gMetatileAttributes_MossdeepGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor,
    .palettes = gTilesetPalettes_IslandHarbor,
    .metatiles = gMetatiles_IslandHarbor,
    .metatileAttributes = gMetatileAttributes_IslandHarbor,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerHill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerHill,
    .palettes = gTilesetPalettes_TrainerHill,
    .metatiles = gMetatiles_TrainerHill,
    .metatileAttributes = gMetatileAttributes_TrainerHill,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock,
    .palettes = gTilesetPalettes_NavelRock,
    .metatiles = gMetatiles_NavelRock,
    .metatileAttributes = gMetatileAttributes_NavelRock,
    .callback = NULL,
};

const struct Tileset gTileset_BattleFrontierRankingHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierRankingHall,
    .palettes = gTilesetPalettes_BattleFrontierRankingHall,
    .metatiles = gMetatiles_BattleFrontierRankingHall,
    .metatileAttributes = gMetatileAttributes_BattleFrontierRankingHall,
    .callback = NULL,
};

const struct Tileset gTileset_BattleTent =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleTent,
    .palettes = gTilesetPalettes_BattleTent,
    .metatiles = gMetatiles_BattleTent,
    .metatileAttributes = gMetatileAttributes_BattleTent,
    .callback = NULL,
};

const struct Tileset gTileset_MysteryEventsHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MysteryEventsHouse,
    .palettes = gTilesetPalettes_MysteryEventsHouse,
    .metatiles = gMetatiles_MysteryEventsHouse,
    .metatileAttributes = gMetatileAttributes_MysteryEventsHouse,
    .callback = NULL,
};

const struct Tileset gTileset_UnionRoom =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnionRoom,
    .palettes = gTilesetPalettes_UnionRoom,
    .metatiles = gMetatiles_UnionRoom,
    .metatileAttributes = gMetatileAttributes_UnionRoom,
    .callback = NULL,
};

#else

// FRLG tilesets
const struct Tileset gTileset_BuildingFrlg =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_Building_Frlg,
    .palettes = gTilesetPalettes_Building_Frlg,
    .metatiles = gMetatiles_Building_Frlg,
    .metatileAttributes = gMetatileAttributes_Building_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_General_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General_Frlg,
    .palettes = gTilesetPalettes_General_Frlg,
    .metatiles = gMetatiles_General_Frlg,
    .metatileAttributes = gMetatileAttributes_General_Frlg,
    .callback = InitTilesetAnim_General_Frlg,
};

const struct Tileset gTileset_PalletTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PalletTown,
    .palettes = gTilesetPalettes_PalletTown,
    .metatiles = gMetatiles_PalletTown,
    .metatileAttributes = gMetatileAttributes_PalletTown,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianCity,
    .palettes = gTilesetPalettes_ViridianCity,
    .metatiles = gMetatiles_ViridianCity,
    .metatileAttributes = gMetatileAttributes_ViridianCity,
    .callback = NULL,
};

const struct Tileset gTileset_PewterCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PewterCity,
    .palettes = gTilesetPalettes_PewterCity,
    .metatiles = gMetatiles_PewterCity,
    .metatileAttributes = gMetatileAttributes_PewterCity,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanCity,
    .palettes = gTilesetPalettes_CeruleanCity,
    .metatiles = gMetatiles_CeruleanCity,
    .metatileAttributes = gMetatileAttributes_CeruleanCity,
    .callback = NULL,
};

const struct Tileset gTileset_LavenderTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavenderTown,
    .palettes = gTilesetPalettes_LavenderTown,
    .metatiles = gMetatiles_LavenderTown,
    .metatileAttributes = gMetatileAttributes_LavenderTown,
    .callback = NULL,
};

const struct Tileset gTileset_VermilionCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VermilionCity,
    .palettes = gTilesetPalettes_VermilionCity,
    .metatiles = gMetatiles_VermilionCity,
    .metatileAttributes = gMetatileAttributes_VermilionCity,
    .callback = NULL,
};

const struct Tileset gTileset_CeladonCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeladonCity,
    .palettes = gTilesetPalettes_CeladonCity,
    .metatiles = gMetatiles_CeladonCity,
    .metatileAttributes = gMetatileAttributes_CeladonCity,
    .callback = InitTilesetAnim_CeladonCity,
};

const struct Tileset gTileset_FuchsiaCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FuchsiaCity,
    .palettes = gTilesetPalettes_FuchsiaCity,
    .metatiles = gMetatiles_FuchsiaCity,
    .metatileAttributes = gMetatileAttributes_FuchsiaCity,
    .callback = NULL,
};

const struct Tileset gTileset_CinnabarIsland =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CinnabarIsland,
    .palettes = gTilesetPalettes_CinnabarIsland,
    .metatiles = gMetatiles_CinnabarIsland,
    .metatileAttributes = gMetatileAttributes_CinnabarIsland,
    .callback = NULL,
};

const struct Tileset gTileset_IndigoPlateau =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IndigoPlateau,
    .palettes = gTilesetPalettes_IndigoPlateau,
    .metatiles = gMetatiles_IndigoPlateau,
    .metatileAttributes = gMetatileAttributes_IndigoPlateau,
    .callback = NULL,
};

const struct Tileset gTileset_SaffronCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SaffronCity,
    .palettes = gTilesetPalettes_SaffronCity,
    .metatiles = gMetatiles_SaffronCity,
    .metatileAttributes = gMetatileAttributes_SaffronCity,
    .callback = NULL,
};

const struct Tileset gTileset_Mart =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mart,
    .palettes = gTilesetPalettes_Mart,
    .metatiles = gMetatiles_Mart,
    .metatileAttributes = gMetatileAttributes_Mart,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenterFrlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter_Frlg,
    .palettes = gTilesetPalettes_PokemonCenter_Frlg,
    .metatiles = gMetatiles_PokemonCenter_Frlg,
    .metatileAttributes = gMetatileAttributes_PokemonCenter_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_Cave_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave_Frlg,
    .palettes = gTilesetPalettes_Cave_Frlg,
    .metatiles = gMetatiles_Cave_Frlg,
    .metatileAttributes = gMetatileAttributes_Cave_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_Museum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Museum,
    .palettes = gTilesetPalettes_Museum,
    .metatiles = gMetatiles_Museum,
    .metatileAttributes = gMetatileAttributes_Museum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub_Frlg =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub_Frlg,
    .palettes = gTilesetPalettes_CableClub_Frlg,
    .metatiles = gMetatiles_CableClub_Frlg,
    .metatileAttributes = gMetatileAttributes_CableClub_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop_Frlg,
    .palettes = gTilesetPalettes_BikeShop_Frlg,
    .metatiles = gMetatiles_BikeShop_Frlg,
    .metatileAttributes = gMetatileAttributes_BikeShop_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_GenericBuilding1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding1,
    .palettes = gTilesetPalettes_GenericBuilding1,
    .metatiles = gMetatiles_GenericBuilding1,
    .metatileAttributes = gMetatileAttributes_GenericBuilding1,
    .callback = NULL,
};

const struct Tileset gTileset_Lab_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab_Frlg,
    .palettes = gTilesetPalettes_Lab_Frlg,
    .metatiles = gMetatiles_Lab_Frlg,
    .metatileAttributes = gMetatileAttributes_Lab_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_FuchsiaGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FuchsiaGym,
    .palettes = gTilesetPalettes_FuchsiaGym,
    .metatiles = gMetatiles_FuchsiaGym,
    .metatileAttributes = gMetatileAttributes_FuchsiaGym,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianGym,
    .palettes = gTilesetPalettes_ViridianGym,
    .metatiles = gMetatiles_ViridianGym,
    .metatileAttributes = gMetatileAttributes_ViridianGym,
    .callback = NULL,
};

const struct Tileset gTileset_HoennBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HoennBuilding,
    .palettes = gTilesetPalettes_HoennBuilding,
    .metatiles = gMetatiles_HoennBuilding,
    .metatileAttributes = gMetatileAttributes_HoennBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_GameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GameCorner,
    .palettes = gTilesetPalettes_GameCorner,
    .metatiles = gMetatiles_GameCorner,
    .metatileAttributes = gMetatileAttributes_GameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_PewterGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PewterGym,
    .palettes = gTilesetPalettes_PewterGym,
    .metatiles = gMetatiles_PewterGym,
    .metatileAttributes = gMetatileAttributes_PewterGym,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanGym,
    .palettes = gTilesetPalettes_CeruleanGym,
    .metatiles = gMetatiles_CeruleanGym,
    .metatileAttributes = gMetatileAttributes_CeruleanGym,
    .callback = NULL,
};

const struct Tileset gTileset_VermilionGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_VermilionGym,
    .palettes = gTilesetPalettes_VermilionGym,
    .metatiles = gMetatiles_VermilionGym,
    .metatileAttributes = gMetatileAttributes_VermilionGym,
    .callback = InitTilesetAnim_VermilionGym,
};

const struct Tileset gTileset_CeladonGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeladonGym,
    .palettes = gTilesetPalettes_CeladonGym,
    .metatiles = gMetatiles_CeladonGym,
    .metatileAttributes = gMetatileAttributes_CeladonGym,
    .callback = InitTilesetAnim_CeladonGym,
};

const struct Tileset gTileset_SaffronGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SaffronGym,
    .palettes = gTilesetPalettes_SaffronGym,
    .metatiles = gMetatiles_SaffronGym,
    .metatileAttributes = gMetatileAttributes_SaffronGym,
    .callback = NULL,
};

const struct Tileset gTileset_CinnabarGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CinnabarGym,
    .palettes = gTilesetPalettes_CinnabarGym,
    .metatiles = gMetatiles_CinnabarGym,
    .metatileAttributes = gMetatileAttributes_CinnabarGym,
    .callback = NULL,
};

const struct Tileset gTileset_SSAnne =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SSAnne,
    .palettes = gTilesetPalettes_SSAnne,
    .metatiles = gMetatiles_SSAnne,
    .metatileAttributes = gMetatileAttributes_SSAnne,
    .callback = NULL,
};

const struct Tileset gTileset_ViridianForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ViridianForest,
    .palettes = gTilesetPalettes_ViridianForest,
    .metatiles = gMetatiles_ViridianForest,
    .metatileAttributes = gMetatileAttributes_ViridianForest,
    .callback = NULL,
};

const struct Tileset gTileset_UnusedGatehouse1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnusedGatehouse1,
    .palettes = gTilesetPalettes_UnusedGatehouse1,
    .metatiles = gMetatiles_UnusedGatehouse1,
    .metatileAttributes = gMetatileAttributes_UnusedGatehouse1,
    .callback = NULL,
};

const struct Tileset gTileset_RockTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RockTunnel,
    .palettes = gTilesetPalettes_RockTunnel,
    .metatiles = gMetatiles_RockTunnel,
    .metatileAttributes = gMetatileAttributes_RockTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_DiglettsCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DiglettsCave,
    .palettes = gTilesetPalettes_DiglettsCave,
    .metatiles = gMetatiles_DiglettsCave,
    .metatileAttributes = gMetatileAttributes_DiglettsCave,
    .callback = NULL,
};

const struct Tileset gTileset_SeafoamIslands =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeafoamIslands,
    .palettes = gTilesetPalettes_SeafoamIslands,
    .metatiles = gMetatiles_SeafoamIslands,
    .metatileAttributes = gMetatileAttributes_SeafoamIslands,
    .callback = NULL,
};

const struct Tileset gTileset_UnusedGatehouse2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnusedGatehouse2,
    .palettes = gTilesetPalettes_UnusedGatehouse2,
    .metatiles = gMetatiles_UnusedGatehouse2,
    .metatileAttributes = gMetatileAttributes_UnusedGatehouse2,
    .callback = NULL,
};

const struct Tileset gTileset_CeruleanCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CeruleanCave,
    .palettes = gTilesetPalettes_CeruleanCave,
    .metatiles = gMetatiles_CeruleanCave,
    .metatileAttributes = gMetatileAttributes_CeruleanCave,
    .callback = NULL,
};

const struct Tileset gTileset_DepartmentStore =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DepartmentStore,
    .palettes = gTilesetPalettes_DepartmentStore,
    .metatiles = gMetatiles_DepartmentStore,
    .metatileAttributes = gMetatileAttributes_DepartmentStore,
    .callback = NULL,
};

const struct Tileset gTileset_GenericBuilding2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding2,
    .palettes = gTilesetPalettes_GenericBuilding2,
    .metatiles = gMetatiles_GenericBuilding2,
    .metatileAttributes = gMetatileAttributes_GenericBuilding2,
    .callback = NULL,
};

const struct Tileset gTileset_PowerPlant =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PowerPlant,
    .palettes = gTilesetPalettes_PowerPlant,
    .metatiles = gMetatiles_PowerPlant,
    .metatileAttributes = gMetatileAttributes_PowerPlant,
    .callback = NULL,
};

const struct Tileset gTileset_SeaCottage =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeaCottage,
    .palettes = gTilesetPalettes_SeaCottage,
    .metatiles = gMetatiles_SeaCottage,
    .metatileAttributes = gMetatileAttributes_SeaCottage,
    .callback = NULL,
};

const struct Tileset gTileset_SilphCo =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Condominiums,
    .palettes = gTilesetPalettes_Condominiums,
    .metatiles = gMetatiles_SilphCo,
    .metatileAttributes = gMetatileAttributes_SilphCo,
    .callback = InitTilesetAnim_SilphCo,
};

const struct Tileset gTileset_UndergroundPath =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UndergroundPath,
    .palettes = gTilesetPalettes_UndergroundPath,
    .metatiles = gMetatiles_UndergroundPath,
    .metatileAttributes = gMetatileAttributes_UndergroundPath,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonTower,
    .palettes = gTilesetPalettes_PokemonTower,
    .metatiles = gMetatiles_PokemonTower,
    .metatileAttributes = gMetatileAttributes_PokemonTower,
    .callback = NULL,
};

const struct Tileset gTileset_SafariZoneBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SafariZoneBuilding,
    .palettes = gTilesetPalettes_SafariZoneBuilding,
    .metatiles = gMetatiles_SafariZoneBuilding,
    .metatileAttributes = gMetatileAttributes_SafariZoneBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonMansion =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonMansion,
    .palettes = gTilesetPalettes_PokemonMansion,
    .metatiles = gMetatiles_PokemonMansion,
    .metatileAttributes = gMetatileAttributes_PokemonMansion,
    .callback = NULL,
};

const struct Tileset gTileset_RestaurantHotel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RestaurantHotel,
    .palettes = gTilesetPalettes_RestaurantHotel,
    .metatiles = gMetatiles_RestaurantHotel,
    .metatileAttributes = gMetatileAttributes_RestaurantHotel,
    .callback = NULL,
};

const struct Tileset gTileset_School =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_School,
    .palettes = gTilesetPalettes_School,
    .metatiles = gMetatiles_School,
    .metatileAttributes = gMetatileAttributes_School,
    .callback = NULL,
};

const struct Tileset gTileset_FanClubDaycare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FanClubDaycare,
    .palettes = gTilesetPalettes_FanClubDaycare,
    .metatiles = gMetatiles_FanClubDaycare,
    .metatileAttributes = gMetatileAttributes_FanClubDaycare,
    .callback = NULL,
};

const struct Tileset gTileset_Condominiums =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Condominiums,
    .palettes = gTilesetPalettes_Condominiums,
    .metatiles = gMetatiles_Condominiums,
    .metatileAttributes = gMetatileAttributes_Condominiums,
    .callback = NULL,
};

const struct Tileset gTileset_BurgledHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BurgledHouse,
    .palettes = gTilesetPalettes_BurgledHouse,
    .metatiles = gMetatiles_BurgledHouse,
    .metatileAttributes = gMetatileAttributes_BurgledHouse,
    .callback = NULL,
};

const struct Tileset gTileset_MtEmber =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MtEmber,
    .palettes = gTilesetPalettes_MtEmber,
    .metatiles = gMetatiles_MtEmber,
    .metatileAttributes = gMetatileAttributes_MtEmber,
    .callback = InitTilesetAnim_MtEmber,
};

const struct Tileset gTileset_BerryForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BerryForest,
    .palettes = gTilesetPalettes_BerryForest,
    .metatiles = gMetatiles_BerryForest,
    .metatileAttributes = gMetatileAttributes_BerryForest,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock_Frlg,
    .palettes = gTilesetPalettes_NavelRock_Frlg,
    .metatiles = gMetatiles_NavelRock_Frlg,
    .metatileAttributes = gMetatileAttributes_NavelRock_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_TanobyRuins =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TanobyRuins,
    .palettes = gTilesetPalettes_TanobyRuins,
    .metatiles = gMetatiles_TanobyRuins,
    .metatileAttributes = gMetatileAttributes_TanobyRuins,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands123 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands123,
    .palettes = gTilesetPalettes_SeviiIslands123,
    .metatiles = gMetatiles_SeviiIslands123,
    .metatileAttributes = gMetatileAttributes_SeviiIslands123,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands45 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands45,
    .palettes = gTilesetPalettes_SeviiIslands45,
    .metatiles = gMetatiles_SeviiIslands45,
    .metatileAttributes = gMetatileAttributes_SeviiIslands45,
    .callback = NULL,
};

const struct Tileset gTileset_SeviiIslands67 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeviiIslands67,
    .palettes = gTilesetPalettes_SeviiIslands67,
    .metatiles = gMetatiles_SeviiIslands67,
    .metatileAttributes = gMetatileAttributes_SeviiIslands67,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerTower,
    .palettes = gTilesetPalettes_TrainerTower,
    .metatiles = gMetatiles_TrainerTower,
    .metatileAttributes = gMetatileAttributes_TrainerTower,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor_Frlg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor_Frlg,
    .palettes = gTilesetPalettes_IslandHarbor_Frlg,
    .metatiles = gMetatiles_IslandHarbor_Frlg,
    .metatileAttributes = gMetatileAttributes_IslandHarbor_Frlg,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonLeague =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonLeague,
    .palettes = gTilesetPalettes_PokemonLeague,
    .metatiles = gMetatiles_PokemonLeague,
    .metatileAttributes = gMetatileAttributes_PokemonLeague,
    .callback = NULL,
};

const struct Tileset gTileset_HallOfFame =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_HallOfFame,
    .palettes = gTilesetPalettes_HallOfFame,
    .metatiles = gMetatiles_HallOfFame,
    .metatileAttributes = gMetatileAttributes_HallOfFame,
    .callback = NULL,
};

#endif // IS_FRLG

// Isolated qualification: native Kanto art, no donor story scripts.
const struct Tileset gTileset_ProofKantoGeneral =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_ProofKantoGeneral,
    .palettes = gTilesetPalettes_ProofKantoGeneral,
    .metatiles = gMetatiles_ProofKantoGeneral,
    .metatileAttributes = gMetatileAttributes_ProofKantoGeneral,
    .callback = NULL,
};
const struct Tileset gTileset_ProofKantoPallet =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_ProofKantoPallet,
    .palettes = gTilesetPalettes_ProofKantoPallet,
    .metatiles = gMetatiles_ProofKantoPallet,
    .metatileAttributes = gMetatileAttributes_ProofKantoPallet,
    .callback = NULL,
};

const struct Tileset gTileset_CherrygrovePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_CherrygrovePrimary, .palettes = gTilesetPalettes_CherrygrovePrimary, .metatiles = gMetatiles_CherrygrovePrimary, .metatileAttributes = gMetatileAttributes_CherrygrovePrimary, .callback = InitTilesetAnim_CherrygrovePrimary };
const struct Tileset gTileset_CherrygroveTownPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_CherrygroveTownPrimary, .palettes = gTilesetPalettes_CherrygroveTownPrimary, .metatiles = gMetatiles_CherrygroveTownPrimary, .metatileAttributes = gMetatileAttributes_CherrygroveTownPrimary, .callback = InitTilesetAnim_CherrygroveTownPrimary };

const struct Tileset gTileset_Cherrygrove = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Cherrygrove, .palettes = gTilesetPalettes_Cherrygrove, .metatiles = gMetatiles_Cherrygrove, .metatileAttributes = gMetatileAttributes_Cherrygrove, .callback = NULL };
const struct Tileset gTileset_CherrygrovePreview = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_CherrygrovePreview, .palettes = gTilesetPalettes_CherrygrovePreview, .metatiles = gMetatiles_CherrygrovePreview, .metatileAttributes = gMetatileAttributes_CherrygrovePreview, .callback = NULL };

const struct Tileset gTileset_SandgemPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_SandgemPrimary, .palettes = gTilesetPalettes_SandgemPrimary, .metatiles = gMetatiles_SandgemPrimary, .metatileAttributes = gMetatileAttributes_SandgemPrimary, .callback = InitTilesetAnim_General };

const struct Tileset gTileset_Sandgem = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Sandgem, .palettes = gTilesetPalettes_Sandgem, .metatiles = gMetatiles_Sandgem, .metatileAttributes = gMetatileAttributes_Sandgem, .callback = NULL };

const struct Tileset gTileset_FloccesyPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_FloccesyPrimary, .palettes = gTilesetPalettes_FloccesyPrimary, .metatiles = gMetatiles_FloccesyPrimary, .metatileAttributes = gMetatileAttributes_FloccesyPrimary, .callback = NULL };

const struct Tileset gTileset_Floccesy = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Floccesy, .palettes = gTilesetPalettes_Floccesy, .metatiles = gMetatiles_Floccesy, .metatileAttributes = gMetatileAttributes_Floccesy, .callback = NULL };

// Claude routes
const struct Tileset gTileset_ClaudeRoute29 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_ClaudeRoute29, .palettes = gTilesetPalettes_ClaudeRoute29, .metatiles = gMetatiles_ClaudeRoute29, .metatileAttributes = gMetatileAttributes_ClaudeRoute29, .callback = NULL };
const struct Tileset gTileset_ClaudeRoute30 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_ClaudeRoute30, .palettes = gTilesetPalettes_ClaudeRoute30, .metatiles = gMetatiles_ClaudeRoute30, .metatileAttributes = gMetatileAttributes_ClaudeRoute30, .callback = NULL };
const struct Tileset gTileset_NewBark = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_NewBark, .palettes = gTilesetPalettes_NewBark, .metatiles = gMetatiles_NewBark, .metatileAttributes = gMetatileAttributes_NewBark, .callback = NULL };
const struct Tileset gTileset_Route31 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route31, .palettes = gTilesetPalettes_Route31, .metatiles = gMetatiles_Route31, .metatileAttributes = gMetatileAttributes_Route31, .callback = NULL };
const struct Tileset gTileset_VioletEntrance = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletEntrance, .palettes = gTilesetPalettes_VioletEntrance, .metatiles = gMetatiles_VioletEntrance, .metatileAttributes = gMetatileAttributes_VioletEntrance, .callback = NULL };
const struct Tileset gTileset_Route30Hgss = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route30Hgss, .palettes = gTilesetPalettes_Route30Hgss, .metatiles = gMetatiles_Route30Hgss, .metatileAttributes = gMetatileAttributes_Route30Hgss, .callback = NULL };
const struct Tileset gTileset_CherrygroveRoute30Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_CherrygroveRoute30Primary, .palettes = gTilesetPalettes_CherrygroveRoute30Primary, .metatiles = gMetatiles_CherrygroveRoute30Primary, .metatileAttributes = gMetatileAttributes_CherrygroveRoute30Primary, .callback = NULL };
const struct Tileset gTileset_CherrygroveRoute31Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_CherrygroveRoute31Primary, .palettes = gTilesetPalettes_CherrygroveRoute31Primary, .metatiles = gMetatiles_CherrygroveRoute31Primary, .metatileAttributes = gMetatileAttributes_CherrygroveRoute31Primary, .callback = NULL };
const struct Tileset gTileset_Route31Hgss = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route31Hgss, .palettes = gTilesetPalettes_Route31Hgss, .metatiles = gMetatiles_Route31Hgss, .metatileAttributes = gMetatileAttributes_Route31Hgss, .callback = NULL };
const struct Tileset gTileset_VioletSproutTowerPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_VioletSproutTowerPrimary, .palettes = gTilesetPalettes_VioletSproutTowerPrimary, .metatiles = gMetatiles_VioletSproutTowerPrimary, .metatileAttributes = gMetatileAttributes_VioletSproutTowerPrimary, .callback = NULL };
const struct Tileset gTileset_VioletSproutTower = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletSproutTower, .palettes = gTilesetPalettes_VioletSproutTower, .metatiles = gMetatiles_VioletSproutTower, .metatileAttributes = gMetatileAttributes_VioletSproutTower, .callback = NULL };
const struct Tileset gTileset_VioletUniversityPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_VioletUniversityPrimary, .palettes = gTilesetPalettes_VioletUniversityPrimary, .metatiles = gMetatiles_VioletUniversityPrimary, .metatileAttributes = gMetatileAttributes_VioletUniversityPrimary, .callback = NULL };
const struct Tileset gTileset_VioletUniversity = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletUniversity, .palettes = gTilesetPalettes_VioletUniversity, .metatiles = gMetatiles_VioletUniversity, .metatileAttributes = gMetatileAttributes_VioletUniversity, .callback = NULL };
const struct Tileset gTileset_VioletLectureHallPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_VioletLectureHallPrimary, .palettes = gTilesetPalettes_VioletLectureHallPrimary, .metatiles = gMetatiles_VioletLectureHallPrimary, .metatileAttributes = gMetatileAttributes_VioletLectureHallPrimary, .callback = NULL };
const struct Tileset gTileset_VioletLectureHall = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletLectureHall, .palettes = gTilesetPalettes_VioletLectureHall, .metatiles = gMetatiles_VioletLectureHall, .metatileAttributes = gMetatileAttributes_VioletLectureHall, .callback = NULL };
const struct Tileset gTileset_VioletHousesPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_VioletHousesPrimary, .palettes = gTilesetPalettes_VioletHousesPrimary, .metatiles = gMetatiles_VioletHousesPrimary, .metatileAttributes = gMetatileAttributes_VioletHousesPrimary, .callback = NULL };
const struct Tileset gTileset_VioletHouses = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletHouses, .palettes = gTilesetPalettes_VioletHouses, .metatiles = gMetatiles_VioletHouses, .metatileAttributes = gMetatileAttributes_VioletHouses, .callback = NULL };
const struct Tileset gTileset_VioletSageHousePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_VioletSageHousePrimary, .palettes = gTilesetPalettes_VioletSageHousePrimary, .metatiles = gMetatiles_VioletSageHousePrimary, .metatileAttributes = gMetatileAttributes_VioletSageHousePrimary, .callback = NULL };
const struct Tileset gTileset_VioletSageHouse = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletSageHouse, .palettes = gTilesetPalettes_VioletSageHouse, .metatiles = gMetatiles_VioletSageHouse, .metatileAttributes = gMetatileAttributes_VioletSageHouse, .callback = NULL };
const struct Tileset gTileset_JohtoCenterPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_JohtoCenterPrimary, .palettes = gTilesetPalettes_JohtoCenterPrimary, .metatiles = gMetatiles_JohtoCenterPrimary, .metatileAttributes = gMetatileAttributes_JohtoCenterPrimary, .callback = NULL };
const struct Tileset gTileset_JohtoCenter = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_JohtoCenter, .palettes = gTilesetPalettes_JohtoCenter, .metatiles = gMetatiles_JohtoCenter, .metatileAttributes = gMetatileAttributes_JohtoCenter, .callback = NULL };
const struct Tileset gTileset_JohtoMartPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_JohtoMartPrimary, .palettes = gTilesetPalettes_JohtoMartPrimary, .metatiles = gMetatiles_JohtoMartPrimary, .metatileAttributes = gMetatileAttributes_JohtoMartPrimary, .callback = NULL };
const struct Tileset gTileset_JohtoMart = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_JohtoMart, .palettes = gTilesetPalettes_JohtoMart, .metatiles = gMetatiles_JohtoMart, .metatileAttributes = gMetatileAttributes_JohtoMart, .callback = NULL };
const struct Tileset gTileset_JohtoCenterB1Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_JohtoCenterB1Primary, .palettes = gTilesetPalettes_JohtoCenterB1Primary, .metatiles = gMetatiles_JohtoCenterB1Primary, .metatileAttributes = gMetatileAttributes_JohtoCenterB1Primary, .callback = NULL };
const struct Tileset gTileset_JohtoCenterB1 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_JohtoCenterB1, .palettes = gTilesetPalettes_JohtoCenterB1, .metatiles = gMetatiles_JohtoCenterB1, .metatileAttributes = gMetatileAttributes_JohtoCenterB1, .callback = NULL };
const struct Tileset gTileset_SinnohCenterPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_SinnohCenterPrimary, .palettes = gTilesetPalettes_SinnohCenterPrimary, .metatiles = gMetatiles_SinnohCenterPrimary, .metatileAttributes = gMetatileAttributes_SinnohCenterPrimary, .callback = NULL };
const struct Tileset gTileset_SinnohCenter = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_SinnohCenter, .palettes = gTilesetPalettes_SinnohCenter, .metatiles = gMetatiles_SinnohCenter, .metatileAttributes = gMetatileAttributes_SinnohCenter, .callback = NULL };
const struct Tileset gTileset_SinnohCenter2FPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_SinnohCenter2FPrimary, .palettes = gTilesetPalettes_SinnohCenter2FPrimary, .metatiles = gMetatiles_SinnohCenter2FPrimary, .metatileAttributes = gMetatileAttributes_SinnohCenter2FPrimary, .callback = NULL };
const struct Tileset gTileset_SinnohCenter2F = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_SinnohCenter2F, .palettes = gTilesetPalettes_SinnohCenter2F, .metatiles = gMetatiles_SinnohCenter2F, .metatileAttributes = gMetatileAttributes_SinnohCenter2F, .callback = NULL };
const struct Tileset gTileset_JohtoGatePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_JohtoGatePrimary, .palettes = gTilesetPalettes_JohtoGatePrimary, .metatiles = gMetatiles_JohtoGatePrimary, .metatileAttributes = gMetatileAttributes_JohtoGatePrimary, .callback = NULL };
const struct Tileset gTileset_JohtoGate = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_JohtoGate, .palettes = gTilesetPalettes_JohtoGate, .metatiles = gMetatiles_JohtoGate, .metatileAttributes = gMetatileAttributes_JohtoGate, .callback = NULL };
const struct Tileset gTileset_Route29Hgss = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route29Hgss, .palettes = gTilesetPalettes_Route29Hgss, .metatiles = gMetatiles_Route29Hgss, .metatileAttributes = gMetatileAttributes_Route29Hgss, .callback = NULL };
// End Claude routes

// Violet City and Route 36 (codex/johto-editor-consolidation)
const struct Tileset gTileset_VioletCityPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_VioletCityPrimary, .palettes = gTilesetPalettes_VioletCityPrimary, .metatiles = gMetatiles_VioletCityPrimary, .metatileAttributes = gMetatileAttributes_VioletCityPrimary, .callback = NULL };
const struct Tileset gTileset_VioletCity = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_VioletCity, .palettes = gTilesetPalettes_VioletCity, .metatiles = gMetatiles_VioletCity, .metatileAttributes = gMetatileAttributes_VioletCity, .callback = NULL };
const struct Tileset gTileset_JohtoRoute36Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_JohtoRoute36Primary, .palettes = gTilesetPalettes_JohtoRoute36Primary, .metatiles = gMetatiles_JohtoRoute36Primary, .metatileAttributes = gMetatileAttributes_JohtoRoute36Primary, .callback = NULL };
const struct Tileset gTileset_JohtoRoute36 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_JohtoRoute36, .palettes = gTilesetPalettes_JohtoRoute36, .metatiles = gMetatiles_JohtoRoute36, .metatileAttributes = gMetatileAttributes_JohtoRoute36, .callback = NULL };

const struct Tileset gTileset_Route32Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_Route32Primary, .palettes = gTilesetPalettes_Route32Primary, .metatiles = gMetatiles_Route32Primary, .metatileAttributes = gMetatileAttributes_Route32Primary, .callback = NULL };

const struct Tileset gTileset_Route32Hgss = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route32Hgss, .palettes = gTilesetPalettes_Route32Hgss, .metatiles = gMetatiles_Route32Hgss, .metatileAttributes = gMetatileAttributes_Route32Hgss, .callback = NULL };
const struct Tileset gTileset_Routes3839CompletePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_Routes3839CompletePrimary, .palettes = gTilesetPalettes_Routes3839CompletePrimary, .metatiles = gMetatiles_Routes3839CompletePrimary, .metatileAttributes = gMetatileAttributes_Routes3839CompletePrimary, .callback = NULL };
const struct Tileset gTileset_Routes3839Complete = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Routes3839Complete, .palettes = gTilesetPalettes_Routes3839Complete, .metatiles = gMetatiles_Routes3839Complete, .metatileAttributes = gMetatileAttributes_Routes3839Complete, .callback = NULL };
// End Claude routes





// Route32 HGSS reconstruction
const struct Tileset gTileset_Route32 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route32, .palettes = gTilesetPalettes_Route32, .metatiles = gMetatiles_Route32, .metatileAttributes = gMetatileAttributes_Route32, .callback = NULL };

// Route32 reviewed-grid local primary
const struct Tileset gTileset_Route32Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_Route32Primary, .palettes = gTilesetPalettes_Route32Primary, .metatiles = gMetatiles_Route32Primary, .metatileAttributes = gMetatileAttributes_Route32Primary, .callback = InitTilesetAnim_CherrygrovePrimary };

// Union Cave 1F Primary
const struct Tileset gTileset_UnionCavePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_UnionCavePrimary, .palettes = gTilesetPalettes_UnionCavePrimary, .metatiles = gMetatiles_UnionCavePrimary, .metatileAttributes = gMetatileAttributes_UnionCavePrimary, .callback = NULL };

// Union Cave 1F Secondary
const struct Tileset gTileset_UnionCaveSecondary = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_UnionCaveSecondary, .palettes = gTilesetPalettes_UnionCaveSecondary, .metatiles = gMetatiles_UnionCaveSecondary, .metatileAttributes = gMetatileAttributes_UnionCaveSecondary, .callback = NULL };

// Union Cave b1f Primary
const struct Tileset gTileset_UnionCaveB1FPrimary = { .isCompressed=TRUE, .isSecondary=FALSE, .tiles=gTilesetTiles_UnionCaveB1FPrimary, .palettes=gTilesetPalettes_UnionCaveB1FPrimary, .metatiles=gMetatiles_UnionCaveB1FPrimary, .metatileAttributes=gMetatileAttributes_UnionCaveB1FPrimary, .callback=NULL };

// Union Cave b1f Secondary
const struct Tileset gTileset_UnionCaveB1FSecondary = { .isCompressed=TRUE, .isSecondary=TRUE, .tiles=gTilesetTiles_UnionCaveB1FSecondary, .palettes=gTilesetPalettes_UnionCaveB1FSecondary, .metatiles=gMetatiles_UnionCaveB1FSecondary, .metatileAttributes=gMetatileAttributes_UnionCaveB1FSecondary, .callback=NULL };

// Union Cave b2f Primary
const struct Tileset gTileset_UnionCaveB2FPrimary = { .isCompressed=TRUE, .isSecondary=FALSE, .tiles=gTilesetTiles_UnionCaveB2FPrimary, .palettes=gTilesetPalettes_UnionCaveB2FPrimary, .metatiles=gMetatiles_UnionCaveB2FPrimary, .metatileAttributes=gMetatileAttributes_UnionCaveB2FPrimary, .callback=NULL };

// Union Cave b2f Secondary
const struct Tileset gTileset_UnionCaveB2FSecondary = { .isCompressed=TRUE, .isSecondary=TRUE, .tiles=gTilesetTiles_UnionCaveB2FSecondary, .palettes=gTilesetPalettes_UnionCaveB2FSecondary, .metatiles=gMetatiles_UnionCaveB2FSecondary, .metatileAttributes=gMetatileAttributes_UnionCaveB2FSecondary, .callback=NULL };

// Route33 HGSS native area
const struct Tileset gTileset_Route33Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_Route33Primary, .palettes = gTilesetPalettes_Route33Primary, .metatiles = gMetatiles_Route33Primary, .metatileAttributes = gMetatileAttributes_Route33Primary, .callback = NULL };

// Route33 HGSS native area
const struct Tileset gTileset_Route33 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route33, .palettes = gTilesetPalettes_Route33, .metatiles = gMetatiles_Route33, .metatileAttributes = gMetatileAttributes_Route33, .callback = NULL };

// Azalea native exterior
const struct Tileset gTileset_AzaleaPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_AzaleaPrimary, .palettes = gTilesetPalettes_AzaleaPrimary, .metatiles = gMetatiles_AzaleaPrimary, .metatileAttributes = gMetatileAttributes_AzaleaPrimary, .callback = NULL };

// Azalea native exterior
const struct Tileset gTileset_Azalea = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Azalea, .palettes = gTilesetPalettes_Azalea, .metatiles = gMetatiles_Azalea, .metatileAttributes = gMetatileAttributes_Azalea, .callback = NULL };

// Ecruteak native exterior
const struct Tileset gTileset_EcruteakCityPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_EcruteakCityPrimary, .palettes = gTilesetPalettes_EcruteakCityPrimary, .metatiles = gMetatiles_EcruteakCityPrimary, .metatileAttributes = gMetatileAttributes_EcruteakCityPrimary, .callback = NULL };

// Ecruteak native exterior
const struct Tileset gTileset_EcruteakCity = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_EcruteakCity, .palettes = gTilesetPalettes_EcruteakCity, .metatiles = gMetatiles_EcruteakCity, .metatileAttributes = gMetatileAttributes_EcruteakCity, .callback = NULL };

// Ecruteak native exterior
const struct Tileset gTileset_EcruteakTemplePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_EcruteakTemplePrimary, .palettes = gTilesetPalettes_EcruteakTemplePrimary, .metatiles = gMetatiles_EcruteakTemplePrimary, .metatileAttributes = gMetatileAttributes_EcruteakTemplePrimary, .callback = NULL };

// Ecruteak native exterior
const struct Tileset gTileset_EcruteakTemple = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_EcruteakTemple, .palettes = gTilesetPalettes_EcruteakTemple, .metatiles = gMetatiles_EcruteakTemple, .metatileAttributes = gMetatileAttributes_EcruteakTemple, .callback = NULL };
// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity01Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity01Primary, .palettes = gTilesetPalettes_GoldenrodCity01Primary, .metatiles = gMetatiles_GoldenrodCity01Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity01Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity01 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity01, .palettes = gTilesetPalettes_GoldenrodCity01, .metatiles = gMetatiles_GoldenrodCity01, .metatileAttributes = gMetatileAttributes_GoldenrodCity01, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity02Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity02Primary, .palettes = gTilesetPalettes_GoldenrodCity02Primary, .metatiles = gMetatiles_GoldenrodCity02Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity02Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity02 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity02, .palettes = gTilesetPalettes_GoldenrodCity02, .metatiles = gMetatiles_GoldenrodCity02, .metatileAttributes = gMetatileAttributes_GoldenrodCity02, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity03Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity03Primary, .palettes = gTilesetPalettes_GoldenrodCity03Primary, .metatiles = gMetatiles_GoldenrodCity03Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity03Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity03 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity03, .palettes = gTilesetPalettes_GoldenrodCity03, .metatiles = gMetatiles_GoldenrodCity03, .metatileAttributes = gMetatileAttributes_GoldenrodCity03, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity04Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity04Primary, .palettes = gTilesetPalettes_GoldenrodCity04Primary, .metatiles = gMetatiles_GoldenrodCity04Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity04Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity04 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity04, .palettes = gTilesetPalettes_GoldenrodCity04, .metatiles = gMetatiles_GoldenrodCity04, .metatileAttributes = gMetatileAttributes_GoldenrodCity04, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity05Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity05Primary, .palettes = gTilesetPalettes_GoldenrodCity05Primary, .metatiles = gMetatiles_GoldenrodCity05Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity05Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity05 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity05, .palettes = gTilesetPalettes_GoldenrodCity05, .metatiles = gMetatiles_GoldenrodCity05, .metatileAttributes = gMetatileAttributes_GoldenrodCity05, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity06Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity06Primary, .palettes = gTilesetPalettes_GoldenrodCity06Primary, .metatiles = gMetatiles_GoldenrodCity06Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity06Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity06 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity06, .palettes = gTilesetPalettes_GoldenrodCity06, .metatiles = gMetatiles_GoldenrodCity06, .metatileAttributes = gMetatileAttributes_GoldenrodCity06, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity07Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity07Primary, .palettes = gTilesetPalettes_GoldenrodCity07Primary, .metatiles = gMetatiles_GoldenrodCity07Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity07Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity07 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity07, .palettes = gTilesetPalettes_GoldenrodCity07, .metatiles = gMetatiles_GoldenrodCity07, .metatileAttributes = gMetatileAttributes_GoldenrodCity07, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity08Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity08Primary, .palettes = gTilesetPalettes_GoldenrodCity08Primary, .metatiles = gMetatiles_GoldenrodCity08Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity08Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity08 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity08, .palettes = gTilesetPalettes_GoldenrodCity08, .metatiles = gMetatiles_GoldenrodCity08, .metatileAttributes = gMetatileAttributes_GoldenrodCity08, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity09Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity09Primary, .palettes = gTilesetPalettes_GoldenrodCity09Primary, .metatiles = gMetatiles_GoldenrodCity09Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity09Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity09 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity09, .palettes = gTilesetPalettes_GoldenrodCity09, .metatiles = gMetatiles_GoldenrodCity09, .metatileAttributes = gMetatileAttributes_GoldenrodCity09, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity10Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity10Primary, .palettes = gTilesetPalettes_GoldenrodCity10Primary, .metatiles = gMetatiles_GoldenrodCity10Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity10Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity10 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity10, .palettes = gTilesetPalettes_GoldenrodCity10, .metatiles = gMetatiles_GoldenrodCity10, .metatileAttributes = gMetatileAttributes_GoldenrodCity10, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity11Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity11Primary, .palettes = gTilesetPalettes_GoldenrodCity11Primary, .metatiles = gMetatiles_GoldenrodCity11Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity11Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity11 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity11, .palettes = gTilesetPalettes_GoldenrodCity11, .metatiles = gMetatiles_GoldenrodCity11, .metatileAttributes = gMetatileAttributes_GoldenrodCity11, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity12Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_GoldenrodCity12Primary, .palettes = gTilesetPalettes_GoldenrodCity12Primary, .metatiles = gMetatiles_GoldenrodCity12Primary, .metatileAttributes = gMetatileAttributes_GoldenrodCity12Primary, .callback = NULL };

// Goldenrod native exterior
const struct Tileset gTileset_GoldenrodCity12 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_GoldenrodCity12, .palettes = gTilesetPalettes_GoldenrodCity12, .metatiles = gMetatiles_GoldenrodCity12, .metatileAttributes = gMetatileAttributes_GoldenrodCity12, .callback = NULL };
// Slowpoke Well (primary)
const struct Tileset gTileset_SlowpokeWellPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_SlowpokeWellPrimary, .palettes = gTilesetPalettes_SlowpokeWellPrimary, .metatiles = gMetatiles_SlowpokeWellPrimary, .metatileAttributes = gMetatileAttributes_SlowpokeWellPrimary, .callback = NULL };

// Slowpoke Well (secondary)
const struct Tileset gTileset_SlowpokeWell = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_SlowpokeWell, .palettes = gTilesetPalettes_SlowpokeWell, .metatiles = gMetatiles_SlowpokeWell, .metatileAttributes = gMetatileAttributes_SlowpokeWell, .callback = NULL };
// Blackthorn City
const struct Tileset gTileset_BlackthornCity = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_BlackthornCity, .palettes = gTilesetPalettes_BlackthornCity, .metatiles = gMetatiles_BlackthornCity, .metatileAttributes = gMetatileAttributes_BlackthornCity, .callback = NULL };

// Route 45 (secondary)
const struct Tileset gTileset_Route45 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route45, .palettes = gTilesetPalettes_Route45, .metatiles = gMetatiles_Route45, .metatileAttributes = gMetatileAttributes_Route45, .callback = NULL };

// Route 46 (secondary)
const struct Tileset gTileset_Route46 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route46, .palettes = gTilesetPalettes_Route46, .metatiles = gMetatiles_Route46, .metatileAttributes = gMetatileAttributes_Route46, .callback = NULL };

// Dark Cave (primary)
const struct Tileset gTileset_DarkCavePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_DarkCavePrimary, .palettes = gTilesetPalettes_DarkCavePrimary, .metatiles = gMetatiles_DarkCavePrimary, .metatileAttributes = gMetatileAttributes_DarkCavePrimary, .callback = NULL };

// Dark Cave (secondary)
const struct Tileset gTileset_DarkCave = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_DarkCave, .palettes = gTilesetPalettes_DarkCave, .metatiles = gMetatiles_DarkCave, .metatileAttributes = gMetatileAttributes_DarkCave, .callback = NULL };

// Mahogany Town (primary)
const struct Tileset gTileset_MahoganyPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_MahoganyPrimary, .palettes = gTilesetPalettes_MahoganyPrimary, .metatiles = gMetatiles_MahoganyPrimary, .metatileAttributes = gMetatileAttributes_MahoganyPrimary, .callback = NULL };

// Mahogany Town (secondary)
const struct Tileset gTileset_MahoganyTown = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_MahoganyTown, .palettes = gTilesetPalettes_MahoganyTown, .metatiles = gMetatiles_MahoganyTown, .metatileAttributes = gMetatileAttributes_MahoganyTown, .callback = NULL };

// Route 43 (primary)
const struct Tileset gTileset_Route43Primary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_Route43Primary, .palettes = gTilesetPalettes_Route43Primary, .metatiles = gMetatiles_Route43Primary, .metatileAttributes = gMetatileAttributes_Route43Primary, .callback = NULL };

// Route 43 (secondary)
const struct Tileset gTileset_Route43 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route43, .palettes = gTilesetPalettes_Route43, .metatiles = gMetatiles_Route43, .metatileAttributes = gMetatileAttributes_Route43, .callback = NULL };

// Lake of Rage (secondary)
const struct Tileset gTileset_LakeOfRage = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_LakeOfRage, .palettes = gTilesetPalettes_LakeOfRage, .metatiles = gMetatiles_LakeOfRage, .metatileAttributes = gMetatileAttributes_LakeOfRage, .callback = NULL };

// Route 44 (secondary)
const struct Tileset gTileset_Route44 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route44, .palettes = gTilesetPalettes_Route44, .metatiles = gMetatiles_Route44, .metatileAttributes = gMetatileAttributes_Route44, .callback = NULL };

// Route 42 (secondary)
const struct Tileset gTileset_Route42 = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_Route42, .palettes = gTilesetPalettes_Route42, .metatiles = gMetatiles_Route42, .metatileAttributes = gMetatileAttributes_Route42, .callback = NULL };

// Ice Path (primary)
const struct Tileset gTileset_IcePathPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_IcePathPrimary, .palettes = gTilesetPalettes_IcePathPrimary, .metatiles = gMetatiles_IcePathPrimary, .metatileAttributes = gMetatileAttributes_IcePathPrimary, .callback = NULL };

// Ice Path (secondary)
const struct Tileset gTileset_IcePath = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_IcePath, .palettes = gTilesetPalettes_IcePath, .metatiles = gMetatiles_IcePath, .metatileAttributes = gMetatileAttributes_IcePath, .callback = NULL };

// Mt. Mortar (primary)
const struct Tileset gTileset_MtMortarPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_MtMortarPrimary, .palettes = gTilesetPalettes_MtMortarPrimary, .metatiles = gMetatiles_MtMortarPrimary, .metatileAttributes = gMetatileAttributes_MtMortarPrimary, .callback = InitTilesetAnim_MtMortar };

// Mt. Mortar (secondary)
const struct Tileset gTileset_MtMortar = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_MtMortar, .palettes = gTilesetPalettes_MtMortar, .metatiles = gMetatiles_MtMortar, .metatileAttributes = gMetatileAttributes_MtMortar, .callback = NULL };

// Dragon's Den (primary)
const struct Tileset gTileset_DragonsDenPrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_DragonsDenPrimary, .palettes = gTilesetPalettes_DragonsDenPrimary, .metatiles = gMetatiles_DragonsDenPrimary, .metatileAttributes = gMetatileAttributes_DragonsDenPrimary, .callback = NULL };

// Dragon's Den (secondary)
const struct Tileset gTileset_DragonsDen = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_DragonsDen, .palettes = gTilesetPalettes_DragonsDen, .metatiles = gMetatiles_DragonsDen, .metatileAttributes = gMetatileAttributes_DragonsDen, .callback = NULL };
// Cianwood City
const struct Tileset gTileset_CianwoodCity = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_CianwoodCity, .palettes = gTilesetPalettes_CianwoodCity, .metatiles = gMetatiles_CianwoodCity, .metatileAttributes = gMetatileAttributes_CianwoodCity, .callback = NULL };

// Olivine City
const struct Tileset gTileset_OlivinePrimary = { .isCompressed = TRUE, .isSecondary = FALSE, .tiles = gTilesetTiles_OlivinePrimary, .palettes = gTilesetPalettes_OlivinePrimary, .metatiles = gMetatiles_OlivinePrimary, .metatileAttributes = gMetatileAttributes_OlivinePrimary, .callback = InitTilesetAnim_OlivinePrimary };
const struct Tileset gTileset_OlivineCity = { .isCompressed = TRUE, .isSecondary = TRUE, .tiles = gTilesetTiles_OlivineCity, .palettes = gTilesetPalettes_OlivineCity, .metatiles = gMetatiles_OlivineCity, .metatileAttributes = gMetatileAttributes_OlivineCity, .callback = NULL };
