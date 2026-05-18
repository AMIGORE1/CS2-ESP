#pragma once
#include "../../math/math.h"
#include <Windows.h>
#include "../../../ext/imgui/imgui.h"

namespace O
{
	constexpr std::ptrdiff_t dwEntityList = 0x24D0DC0;
	constexpr std::ptrdiff_t dwLocalPlayerPawn = 0x2056700;
	constexpr std::ptrdiff_t dwViewMatrix = 0x2330AE0;

	constexpr std::ptrdiff_t m_hPlayerPawn = 0x90C;
	constexpr std::ptrdiff_t m_iHealth = 0x34C; 
	constexpr std::ptrdiff_t m_iTeamNum = 0x3EB;
	constexpr std::ptrdiff_t m_vOldOrigin = 0x1390;
}


namespace V
{
	extern uintptr_t client;
	void PlayerEsp();

}
