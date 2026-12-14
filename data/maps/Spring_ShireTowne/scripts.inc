Spring_ShireTowne_MapScripts::
	.byte 0



ShireTowne_EventScript_VizierIntro::
	lockall

	setvar VAR_X_HOLT_STATE, 1
	releaseall
	end




ShireTowne_EventScript_InnSign::
	msgbox ShireTowne_Text_InnSign, MSGBOX_SIGN
	end

ShireTowne_Text_InnSign:
	.string "TRAVELER'S INN\p"
	.string "“Come rest your weary bones.”$"



ShireTowne_EventScript_OldLady::
	msgbox ShireTowne_Text_Taxes, MSGBOX_NPC
	end

ShireTowne_Text_Taxes:
	.string "Taxes, taxes, taxes...\p"
	.string "Why they tax the heart and soul\n"
	.string "out of the poor people.$"
