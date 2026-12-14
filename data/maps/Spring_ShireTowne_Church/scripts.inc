Spring_ShireTowne_Church_MapScripts::
	.byte 0



ShireTowne_Church_EventScript_Priest::
	lock
	faceplayer
	questmenu QUEST_MENU_CHECK_COMPLETE QUEST_74
	goto_if_eq VAR_RESULT, TRUE, ShireTowne_Church_EventScript_QuestComplete
	questmenu QUEST_MENU_CHECK_ACTIVE QUEST_74
	goto_if_eq VAR_RESULT, TRUE, ShireTowne_Church_EventScript_QuestInProgress
	msgbox ShireTowne_Church_Text_LikeToTrade, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, NO, ShireTowne_Church_EventScript_DontLikeToTrade
	msgbox ShireTowne_Church_Text_MeToo, MSGBOX_DEFAULT
	startquest QUEST_74
	release
	end

ShireTowne_Church_Text_LikeToTrade:
	.string "Hey, do you like trading for POKéMON?$"

ShireTowne_Church_EventScript_DontLikeToTrade::
	msgbox ShireTowne_Church_Text_Lame, MSGBOX_DEFAULT
	release
	end

ShireTowne_Church_Text_MeToo:
	.string "Me too. I trade with my friends around\n"
	.string "ISSHO all the time.\p"
	.string "Come back here once you've traded\n"
	.string "with all of them.\p"
	.string "I'll give you a surprise!$"

ShireTowne_Church_Text_Lame:
	.string "Whatever.\p"
	.string "You're lame.$"

ShireTowne_Church_EventScript_QuestInProgress::
	goto_if_unset FLAG_SHOWN_ZACIAN, ShireTowne_Church_EventScript_CheckForZacian
	goto_if_unset FLAG_SHOWN_ZAMAZENTA, ShireTowne_Church_EventScript_CheckForZamazenta
	msgbox ShireTowne_Church_Text_StillNeedToTrade, MSGBOX_DEFAULT
	release
	end

ShireTowne_Church_EventScript_CheckForZacian::
	
	goto_if_eq VAR_RESULT, TRUE, ShireTowne_Church_EventScript_GiveRustedSword
	goto_if_unset FLAG_SHOWN_ZAMAZENTA, ShireTowne_Church_EventScript_CheckForZamazenta
	release
	end

ShireTowne_Church_EventScript_CheckForZamazenta::
	
	goto_if_eq VAR_RESULT, TRUE, ShireTowne_Church_EventScript_GiveRustedShield
	release
	end

ShireTowne_Church_EventScript_GiveRustedSword:
	msgbox ShireTowne_Church_Text_YouFoundThem, MSGBOX_DEFAULT
	giveitem ITEM_RUSTED_SWORD
	setflag FLAG_SHOWN_ZACIAN
	goto_if_set FLAG_SHOWN_ZAMAZENTA, ShireTowne_Church_EventScript_FinishQuest
	release
	end

ShireTowne_Church_EventScript_GiveRustedShield:
	msgbox ShireTowne_Church_Text_YouFoundThem, MSGBOX_DEFAULT
	giveitem ITEM_RUSTED_SHIELD
	setflag FLAG_SHOWN_ZAMAZENTA
	goto_if_set FLAG_SHOWN_ZACIAN, ShireTowne_Church_EventScript_FinishQuest
	release
	end

ShireTowne_Church_EventScript_FinishQuest::
	completequest QUEST_74
	release
	end	

ShireTowne_Church_Text_StillNeedToTrade:
	.string "Nope. You still haven't traded\n"
	.string "with everyone yet.$"

ShireTowne_Church_Text_YouFoundThem:
	.string "Wow, you actually traded\n"
	.string "with everybody. Great job!\p"
	.string "Here's the surprise I promised you!$"

ShireTowne_Church_EventScript_QuestComplete::
	msgbox ShireTowne_Church_Text_ExplainCovenantOrbs, MSGBOX_DEFAULT	
	release
	end

ShireTowne_Church_Text_ExplainCovenantOrbs:
	.string "Some POKéMON evolve when you trade them.\p"
	.string "But you can use those COVENANT ORBS\n"
	.string "to make them evolve too.$"

