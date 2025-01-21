#include "BlankProject.h"
#include "Engine/Simulation.h"
#include "Platform/Win32/WinEntry.h"

class BlankProject : public Duck::Simulation {

	// BlankProject

public:
	// Constructor
	BlankProject() {}

	// Deconstructor
	~BlankProject() {}

public:
	VOID SetupPerGameSettings();

	// Initialize BlankProject
	VOID Initialize() {}

	// Game Loop
	VOID Update() {}
};
ENTRYAPP(BlankProject);

VOID BlankProject::SetupPerGameSettings() {
	PerGameSettings::SetGameName(IDS_PERGAMENAME);
	PerGameSettings::SetShortName(IDS_SHORTNAME);
	PerGameSettings::SetMainIcon(IDI_MAINICON);
	//PerGameSettings::SetSplashURL(IDS_SPLASHURL);
}