#pragma once

#include "Platform/Win32/Window.h"

namespace SplashScreen {

	VOID DUCK_API Open();
	VOID DUCK_API Close();
	VOID DUCK_API AddMessage(CONST WCHAR* message);

}

class DUCK_API SplashWindow : public Win32::Window {

public:
	SplashWindow();
	~SplashWindow();

	virtual LRESULT MessageHandler(HWND hWnd, UINT message, WPARAM wParam, LPARAM lParam) override;

private:
	WCHAR m_outputMessage[MAX_NAME_STRING];
};