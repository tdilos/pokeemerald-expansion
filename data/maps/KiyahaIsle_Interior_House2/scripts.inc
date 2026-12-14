KiyahaIsle_Interior_House2_MapScripts::
	.byte 0



KiyahaIsle_Interior_House2_EventScript_Fisherman::
	lock
	faceplayer
	questmenu QUEST_MENU_CHECK_COMPLETE QUEST_72
	goto_if_eq VAR_RESULT, TRUE, KiyahaIsle_Interior_House2_EventScript_QuestComplete
	questmenu QUEST_MENU_CHECK_ACTIVE QUEST_72
	goto_if_eq VAR_RESULT, TRUE, KiyahaIsle_Interior_House2_EventScript_QuestInProgress
	msgbox KiyahaIsle_Interior_House2_Text_LikeToFish, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KiyahaIsle_Interior_House2_EventScript_DontLikeToFish
	msgbox KiyahaIsle_Interior_House2_Text_FishingForPincurchin, MSGBOX_DEFAULT
	startquest QUEST_72
	release
	end

KiyahaIsle_Interior_House2_EventScript_DontLikeToFish::
	msgbox KiyahaIsle_Interior_House2_Text_DontLikeToFish, MSGBOX_DEFAULT
	release
	end

KiyahaIsle_Interior_House2_Text_LikeToFish:
	.string "Do you like to fish?$"

KiyahaIsle_Interior_House2_Text_DontLikeToFish:
	.string "Awww...$"

KiyahaIsle_Interior_House2_Text_FishingForPincurchin:
	.string "Me too. I fish here in the lagoon\n"
	.string "every day.\p"
	.string "Except there's one POKéMON I can\n"
	.string "never seem to find.\p"
	.string "A PINCURCHIN.\n"
	.string "I just can't seem to hook one.\p"
	.string "I thought my ROD was GOOD.\n"
	.string "But I guess not.\p"
	.string "What I'd give to catch a PINCURCHIN\n"
	.string "someday...$"

KiyahaIsle_Interior_House2_EventScript_QuestInProgress::
	msgbox KiyahaIsle_Interior_House2_Text_QuestInProgress, MSGBOX_DEFAULT

	@ Check party for Pincurchin
	checkspecies SPECIES_PINCURCHIN
	goto_if_eq VAR_RESULT, TRUE, KiyahaIsle_Interior_House2_EventScript_GetReward

	release
	end

KiyahaIsle_Interior_House2_Text_QuestInProgress:
	.string "What I'd give to catch a PINCURCHIN\n"
	.string "someday...$"

KiyahaIsle_Interior_House2_EventScript_GetReward::
	msgbox KiyahaIsle_Interior_House2_Text_GiveMePincurchin, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, KiyahaIsle_Interior_House2_EventScript_DontLikeToFish
	giveitem ITEM_TALISMAN_TEAL
	@questmenu QUEST_MENU_COMPLETE_QUEST QUEST_72
	completequest QUEST_72
	release
	end	

KiyahaIsle_Interior_House2_Text_GiveMePincurchin:
	.string "Woah, that's it!\n"
	.string "That's a real PINCURCHIN!\p"
	.string "You gotta let me have it. I've give you\n"
	.string "this funny charm I fished up in exchange.\p"
	.string "Have we got a deal?$"

KiyahaIsle_Interior_House2_EventScript_QuestComplete::
	msgbox KiyahaIsle_Interior_House2_Text_QuestComplete, MSGBOX_DEFAULT
	release
	end	

KiyahaIsle_Interior_House2_Text_QuestComplete:
	.string "I found that charm while fishing\n"
	.string "in the lagoon.\p"
	.string "No idea what it's supposed to be.\n"
	.string "But it looks cool, right?$"

