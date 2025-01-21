#pragma once

class DUCK_API OEngine;
namespace Engine {
	
	enum EngineMode : INT {
		NONE,
		DEBUG,
		RELEASE,
		EDITOR,
		SERVER
	};

	extern OEngine g_DuckEngine;

	VOID DUCK_API SetMode(EngineMode mode);
	EngineMode DUCK_API GetMode();

	WSTRING DUCK_API EngineModeToString();

}
using namespace Engine;
class DUCK_API OEngine {

public:
	OEngine();
	~OEngine();

private:
	EngineMode m_EngineMode;

public:
	EngineMode GetEngineMode();
	VOID SetEngineMode(EngineMode mode);
};