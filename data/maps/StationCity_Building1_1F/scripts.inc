StationCity_Building1_1F_MapScripts::
	map_script MAP_SCRIPT_ON_FRAME_TABLE, StationCity_Building1_1F_OnFrame
	.byte 0

StationCity_Building1_1F_OnFrame:
	map_script_2 VAR_ZYGARDE_STATE, 0, StationCity_Building1_1F_EventScript_ZygardeCellsIntro
	.2byte 0


	@ State descriptions for VAR_X_ZYGARDE_STATE
	@ 0: Before receiving cube
	@ 1: Before 10% form
	@ 2: Before 50% form
	@ 3: Before 100% form
	@ 4: Unlocked all forms




StationCity_Building1_1F_EventScript_ZygardeCellsIntro::
	lockall
	delay 60
	playse SE_PIN
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_FaceLeft
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_ExclamationMark
	waitmovement 30
	msgbox StationCity_Building1_1F_Text_TrainerWait, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkLeft
	waitmovement 0
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkLeft
	waitmovement 0
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkLeft
	waitmovement 0
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkUp
	waitmovement 0
	msgbox StationCity_Building1_1F_Text_PleaseSit, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkDown
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
	waitmovement 0
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkDown
	waitmovement 0
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	waitmovement 0
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_WalkRight
	applymovement LOCALID_PLAYER, Common_Movement_WalkRight
	waitmovement 30
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_FaceLeft
	waitmovement 30
	msgbox StationCity_Building1_1F_Text_ExplainResearch, MSGBOX_DEFAULT
	closemessage
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_FaceDown
	applymovement LOCALID_PLAYER, Common_Movement_FaceDown
	waitmovement 30
	applymovement LOCALID_ZYGARDE_SCIENTIST_2, Common_Movement_WalkInPlaceUp
	waitmovement 30
	msgbox StationCity_Building1_1F_Text_ZygardeIntro, MSGBOX_YESNO
	closemessage
	msgbox StationCity_Building1_1F_Text_ZygardeDescription, MSGBOX_DEFAULT
	closemessage
	giveitem ITEM_ZYGARDE_CUBE
	call StationCity_Building1_1F_EventScript_RevealZygardeCells
	applymovement LOCALID_ZYGARDE_SCIENTIST_1, Common_Movement_FaceLeft
	applymovement LOCALID_PLAYER, Common_Movement_FaceRight
	waitmovement 30
	msgbox StationCity_Building1_1F_Text_ExplainZygardeCube, MSGBOX_DEFAULT
	closemessage
	startquest QUEST_68
	setvar VAR_ZYGARDE_STATE, 1
	releaseall
	end

StationCity_Building1_1F_Text_TrainerWait:
	.string "You there!\p"
	.string "Trainer!$"

StationCity_Building1_1F_Text_PleaseSit:
	.string "You're part of BETTERMAN'S team,\n"
	.string "aren't you?\p"
	.string "Please sit with us. We have important\n"
	.string "information to share with you.$"

StationCity_Building1_1F_Text_ExplainResearch:
	.string "First let me explain what we do.\p"
	.string "We're from the ecology team.\n"
	.string "We've been studying the various\l"
	.string "ULTRA SPACE worlds.\p"
	.string "And our recent findings have uncovered\n"
	.string "the trace remains of a certain POKéMON.\p"
	.string "My colleague can tell you more about that.$"

StationCity_Building1_1F_Text_ZygardeIntro:
	.string "Yes, trainer, please tell me. Have you\n"
	.string "ever heard of a POKéMON called ZYGARDE?$"

StationCity_Building1_1F_Text_ZygardeDescription:
	.string "ZYGARDE is a POKéMON that is said to appear\n"
	.string "whenever a certain ecosystem is in danger.\p"
	.string "We believe that one such ZYGARDE originated\n"
	.string "from one of the enemy-controlled worlds.\p"
	.string "And fought to defend its region in the past.\p"
	.string "This ZYGARDE ultimately lost and its remains\n"
	.string "were scattered across ULTRA SPACE.\p"
	.string "But we might be able to ressurect ZYGARDE\n"
	.string "and turn it into a powerful ally!\p"
	.string "You see, its remains naturally reassemble\n"
	.string "under the right conditions.\p"
	.string "And theoretically, our equipment here can\n"
	.string "provide those conditions.\p"
	.string "However, we still need someone to collect\n"
	.string "the cells themselves.\p"
	.string "That's where you come in!\p"
	.string "As one of BETTERMAN'S trainers, you'll be\n"
	.string "venturing through many alien ecosystems.\p"
	.string "Ecosystems far too dangerous for us.\p"
	.string "We'd like you to collect any ZYGARDE CELLS\n"
	.string "you find while exploring ULTRA SPACE.\p"
	.string "And store them in this device I've\n"
	.string "invented to contain them.\p"
	.string "Please take it!$"

StationCity_Building1_1F_Text_ExplainZygardeCube:
	.string "The ZYGARDE CUBE can store up to\n"
	.string "100 ZYGARDE CELLS.\p"
	.string "Bring us back as many ZYGARDE CELLS\n"
	.string "as you can.\p"
	.string "We'll try to reassemble as much of\n"
	.string "ZYGARDE as we can from these.\p"
	.string "Let's see...\p"
	.string "For an incomplete form, I think 10 cells\n"
	.string "should be enough.$"



StationCity_Building1_1F_EventScript_Scientist::
	lock
	faceplayer
	msgbox StationCity_Building1_1F_Text_ExplainZygardeCube, MSGBOX_DEFAULT
	closemessage
	release
	end





StationCity_Building1_1F_EventScript_RevealZygardeCells:
	clearflag FLAG_ZYGARDE_CELL_1
	clearflag FLAG_ZYGARDE_CELL_2
	clearflag FLAG_ZYGARDE_CELL_3
	clearflag FLAG_ZYGARDE_CELL_4
	clearflag FLAG_ZYGARDE_CELL_5
	clearflag FLAG_ZYGARDE_CELL_6
	clearflag FLAG_ZYGARDE_CELL_7
	clearflag FLAG_ZYGARDE_CELL_8
	clearflag FLAG_ZYGARDE_CELL_9
	clearflag FLAG_ZYGARDE_CELL_10
	clearflag FLAG_ZYGARDE_CELL_11
	clearflag FLAG_ZYGARDE_CELL_12
	clearflag FLAG_ZYGARDE_CELL_13
	clearflag FLAG_ZYGARDE_CELL_14
	clearflag FLAG_ZYGARDE_CELL_15
	clearflag FLAG_ZYGARDE_CELL_16
	clearflag FLAG_ZYGARDE_CELL_17
	clearflag FLAG_ZYGARDE_CELL_18
	clearflag FLAG_ZYGARDE_CELL_19
	clearflag FLAG_ZYGARDE_CELL_20
	clearflag FLAG_ZYGARDE_CELL_21
	clearflag FLAG_ZYGARDE_CELL_22
	clearflag FLAG_ZYGARDE_CELL_23
	clearflag FLAG_ZYGARDE_CELL_24
	clearflag FLAG_ZYGARDE_CELL_25
	clearflag FLAG_ZYGARDE_CELL_26
	clearflag FLAG_ZYGARDE_CELL_27
	clearflag FLAG_ZYGARDE_CELL_28
	clearflag FLAG_ZYGARDE_CELL_29
	clearflag FLAG_ZYGARDE_CELL_30
	clearflag FLAG_ZYGARDE_CELL_31
	clearflag FLAG_ZYGARDE_CELL_32
	clearflag FLAG_ZYGARDE_CELL_33
	clearflag FLAG_ZYGARDE_CELL_34
	clearflag FLAG_ZYGARDE_CELL_35
	clearflag FLAG_ZYGARDE_CELL_36
	clearflag FLAG_ZYGARDE_CELL_37
	clearflag FLAG_ZYGARDE_CELL_38
	clearflag FLAG_ZYGARDE_CELL_39
	clearflag FLAG_ZYGARDE_CELL_40
	clearflag FLAG_ZYGARDE_CELL_41
	clearflag FLAG_ZYGARDE_CELL_42
	clearflag FLAG_ZYGARDE_CELL_43
	clearflag FLAG_ZYGARDE_CELL_44
	clearflag FLAG_ZYGARDE_CELL_45
	clearflag FLAG_ZYGARDE_CELL_46
	clearflag FLAG_ZYGARDE_CELL_47
	clearflag FLAG_ZYGARDE_CELL_48
	clearflag FLAG_ZYGARDE_CELL_49
	clearflag FLAG_ZYGARDE_CELL_50
	clearflag FLAG_ZYGARDE_CELL_51
	clearflag FLAG_ZYGARDE_CELL_52
	clearflag FLAG_ZYGARDE_CELL_53
	clearflag FLAG_ZYGARDE_CELL_54
	clearflag FLAG_ZYGARDE_CELL_55
	clearflag FLAG_ZYGARDE_CELL_56
	clearflag FLAG_ZYGARDE_CELL_57
	clearflag FLAG_ZYGARDE_CELL_58
	clearflag FLAG_ZYGARDE_CELL_59
	clearflag FLAG_ZYGARDE_CELL_60
	clearflag FLAG_ZYGARDE_CELL_61
	clearflag FLAG_ZYGARDE_CELL_62
	clearflag FLAG_ZYGARDE_CELL_63
	clearflag FLAG_ZYGARDE_CELL_64
	clearflag FLAG_ZYGARDE_CELL_65
	clearflag FLAG_ZYGARDE_CELL_66
	clearflag FLAG_ZYGARDE_CELL_67
	clearflag FLAG_ZYGARDE_CELL_68
	clearflag FLAG_ZYGARDE_CELL_69
	clearflag FLAG_ZYGARDE_CELL_70
	clearflag FLAG_ZYGARDE_CELL_71
	clearflag FLAG_ZYGARDE_CELL_72
	clearflag FLAG_ZYGARDE_CELL_73
	clearflag FLAG_ZYGARDE_CELL_74
	clearflag FLAG_ZYGARDE_CELL_75
	clearflag FLAG_ZYGARDE_CELL_76
	clearflag FLAG_ZYGARDE_CELL_77
	clearflag FLAG_ZYGARDE_CELL_78
	clearflag FLAG_ZYGARDE_CELL_79
	clearflag FLAG_ZYGARDE_CELL_70
	clearflag FLAG_ZYGARDE_CELL_81
	clearflag FLAG_ZYGARDE_CELL_82
	clearflag FLAG_ZYGARDE_CELL_83
	clearflag FLAG_ZYGARDE_CELL_84
	clearflag FLAG_ZYGARDE_CELL_85
	clearflag FLAG_ZYGARDE_CELL_86
	clearflag FLAG_ZYGARDE_CELL_87
	clearflag FLAG_ZYGARDE_CELL_88
	clearflag FLAG_ZYGARDE_CELL_89
	clearflag FLAG_ZYGARDE_CELL_90
	clearflag FLAG_ZYGARDE_CELL_91
	clearflag FLAG_ZYGARDE_CELL_92
	clearflag FLAG_ZYGARDE_CELL_93
	clearflag FLAG_ZYGARDE_CELL_94
	clearflag FLAG_ZYGARDE_CELL_95
	clearflag FLAG_ZYGARDE_CELL_96
	clearflag FLAG_ZYGARDE_CELL_97
	clearflag FLAG_ZYGARDE_CELL_98
	clearflag FLAG_ZYGARDE_CELL_99
	clearflag FLAG_ZYGARDE_CELL_100
	return



