StationRing_MapScripts::
	.byte 0


StationRing_EventScript_MewtwoGenesectEncounter1::
	lockall
	removeobject LOCALID_STATION_RING_MEWTWO
	setobjectxyperm LOCALID_STATION_RING_MEWTWO, 54, 5
	@setobjectmovementtype LOCALID_STATION_RING_MEWTWO, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm LOCALID_STATION_RING_GENESECT_3, 54, 7
	setobjectxyperm LOCALID_STATION_RING_GENESECT_2, 53, 8
	setobjectxyperm LOCALID_STATION_RING_GENESECT_4, 55, 8
	setobjectxyperm LOCALID_STATION_RING_GENESECT_1, 53, 9
	setobjectxyperm LOCALID_STATION_RING_GENESECT_5, 55, 9
	clearflag FLAG_HIDE_STATION_RING_MEWTWO_GENESECT
	addobject LOCALID_STATION_RING_MEWTWO
	addobject LOCALID_STATION_RING_GENESECT_1
	addobject LOCALID_STATION_RING_GENESECT_2
	addobject LOCALID_STATION_RING_GENESECT_3
	addobject LOCALID_STATION_RING_GENESECT_4
	addobject LOCALID_STATION_RING_GENESECT_5
	goto StationRing_EventScript_GenesectRunAway
	end

StationRing_EventScript_MewtwoGenesectEncounter2::
	lockall
	removeobject LOCALID_STATION_RING_MEWTWO
	setobjectxyperm LOCALID_STATION_RING_MEWTWO, 54, 25
	@setobjectmovementtype LOCALID_STATION_RING_MEWTWO, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm LOCALID_STATION_RING_GENESECT_3, 54, 27
	setobjectxyperm LOCALID_STATION_RING_GENESECT_2, 53, 28
	setobjectxyperm LOCALID_STATION_RING_GENESECT_4, 55, 28
	setobjectxyperm LOCALID_STATION_RING_GENESECT_1, 53, 29
	setobjectxyperm LOCALID_STATION_RING_GENESECT_5, 55, 29
	clearflag FLAG_HIDE_STATION_RING_MEWTWO_GENESECT
	@addobject LOCALID_STATION_RING_MEWTWO
	@addobject LOCALID_STATION_RING_GENESECT_1
	@addobject LOCALID_STATION_RING_GENESECT_2
	@addobject LOCALID_STATION_RING_GENESECT_3
	@addobject LOCALID_STATION_RING_GENESECT_4
	@addobject LOCALID_STATION_RING_GENESECT_5
	goto StationRing_EventScript_GenesectRunAway
	end

StationRing_EventScript_MewtwoGenesectEncounter3::
	lockall
	removeobject LOCALID_STATION_RING_MEWTWO
	setobjectxyperm LOCALID_STATION_RING_MEWTWO, 54, 45
	@setobjectmovementtype LOCALID_STATION_RING_MEWTWO, MOVEMENT_TYPE_FACE_DOWN
	setobjectxyperm LOCALID_STATION_RING_GENESECT_3, 54, 47
	setobjectxyperm LOCALID_STATION_RING_GENESECT_2, 53, 48
	setobjectxyperm LOCALID_STATION_RING_GENESECT_4, 55, 48
	setobjectxyperm LOCALID_STATION_RING_GENESECT_1, 53, 49
	setobjectxyperm LOCALID_STATION_RING_GENESECT_5, 55, 49
	clearflag FLAG_HIDE_STATION_RING_MEWTWO_GENESECT
	@addobject LOCALID_STATION_RING_MEWTWO
	@addobject LOCALID_STATION_RING_GENESECT_1
	@addobject LOCALID_STATION_RING_GENESECT_2
	@addobject LOCALID_STATION_RING_GENESECT_3
	@addobject LOCALID_STATION_RING_GENESECT_4
	@addobject LOCALID_STATION_RING_GENESECT_5
	goto StationRing_EventScript_GenesectRunAway
	end

StationRing_EventScript_MewtwoGenesectEncounter4::
	lockall

	goto StationRing_EventScript_MewtwoRunsAway
	end

StationRing_EventScript_MewtwoGenesectEncounter5::
	lockall

	goto StationRing_EventScript_MewtwoRunsAway
	end

StationRing_EventScript_MewtwoGenesectEncounter6::
	lockall

	goto StationRing_EventScript_MewtwoRunsAway
	end



StationRing_EventScript_MewtwoRunsAway::
	playse SE_M_FLAME_WHEEL
	delay 30
	playse SE_M_THUNDERBOLT
	delay 10
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	delay 20
	playse SE_M_SUPERSONIC
	delay 40
	applymovement OBJ_EVENT_ID_PLAYER, StationRing_Movement_PlayerRunFromLeft
	waitmovement 120
	applymovement LOCALID_STATION_RING_MEWTWO, StationRing_Movement_PokemonRunNorth
	delay 30
	playmoncry SPECIES_GENESECT, CRY_MODE_NORMAL
	applymovement LOCALID_STATION_RING_GENESECT_3, StationRing_Movement_PokemonRunNorth
	delay 10
	applymovement LOCALID_STATION_RING_GENESECT_2, StationRing_Movement_PokemonRunNorth
	applymovement LOCALID_STATION_RING_GENESECT_4, StationRing_Movement_PokemonRunNorth
	delay 10
	applymovement LOCALID_STATION_RING_GENESECT_1, StationRing_Movement_PokemonRunNorth
	applymovement LOCALID_STATION_RING_GENESECT_5, StationRing_Movement_PokemonRunNorth
	waitmovement 30
	removeobject LOCALID_STATION_RING_MEWTWO
	setvar VAR_X_COSMOPOLIS_STATE, 2
	releaseall
	end

StationRing_EventScript_GenesectRunAway::
	playse SE_M_FLAME_WHEEL
	delay 30
	playse SE_M_THUNDERBOLT
	delay 10
	applymovement OBJ_EVENT_ID_PLAYER, Common_Movement_ExclamationMark
	delay 20
	playse SE_M_SUPERSONIC
	delay 40
	applymovement OBJ_EVENT_ID_PLAYER, StationRing_Movement_PlayerRunFromRight
	waitmovement 120
	applymovement LOCALID_STATION_RING_GENESECT_1, StationRing_Movement_PokemonRunSouth
	applymovement LOCALID_STATION_RING_GENESECT_5, StationRing_Movement_PokemonRunSouth
	delay 10
	applymovement LOCALID_STATION_RING_GENESECT_2, StationRing_Movement_PokemonRunSouth
	applymovement LOCALID_STATION_RING_GENESECT_4, StationRing_Movement_PokemonRunSouth
	delay 10
	applymovement LOCALID_STATION_RING_GENESECT_3, StationRing_Movement_PokemonRunSouth
	delay 30
	playmoncry SPECIES_MEWTWO, CRY_MODE_NORMAL
	applymovement LOCALID_STATION_RING_MEWTWO, StationRing_Movement_PokemonRunSouth
	waitmovement 30
	removeobject LOCALID_STATION_RING_MEWTWO
	setvar VAR_X_COSMOPOLIS_STATE, 2
	releaseall
	end

StationRing_Movement_PlayerRunFromLeft:
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	walk_faster_right
	step_end

StationRing_Movement_PlayerRunFromRight:
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	walk_faster_left
	step_end

StationRing_Movement_PokemonRunNorth:
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	walk_faster_up
	step_end

StationRing_Movement_PokemonRunSouth:
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	walk_faster_down
	step_end






StationRing_EventScript_Boy::
	lock
	faceplayer
	msgbox StationRing_Text_GiantLightStrips, MSGBOX_DEFAULT
	release
	end

StationRing_Text_GiantLightStrips:
	.string "These giant light strips help to\n"
	.string "illuminate the whole station.$"

