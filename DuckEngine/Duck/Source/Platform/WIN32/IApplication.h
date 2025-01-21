#pragma once

#define ENTRYAPP(x) Win32::IApplication* EntryApplication() { return new x; }

namespace Win32 {

	class DUCK_API IApplication {

		// Application

	public:
		// Constructor
		IApplication();

		// Deconstructor
		virtual ~IApplication() {};

	public:
		// Setup pergame settings
		virtual VOID SetupPerGameSettings() = 0;

		// Initialize Application
		virtual VOID PreInitialize() = 0;

		// Initialize Application
		virtual VOID Initialize() = 0;

		// Game Loop
		virtual VOID Update() = 0;
	};

	IApplication* EntryApplication();
}