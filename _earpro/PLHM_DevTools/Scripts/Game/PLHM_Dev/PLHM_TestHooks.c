// PLHM_DevTools only (never shipped): test access to the ear-pro radial on the local player controller.
modded class SCR_PlayerController
{
	//! same path as pressing the radial key (PLHM_EarProMenu DOWN)
	void PLHM_Test_MenuKey()
	{
		PLHM_OnMenuKey();
	}

	PLHM_EarProRadialController PLHM_Test_Radial()
	{
		return m_PLHMRadial;
	}
}

//! a second radial controller standing in for any other mod / vanilla menu taking the shared global radial
class PLHM_TestOtherRadial : SCR_RadialMenuController
{
	void PLHM_TestOtherRadial()
	{
		SCR_RadialMenuControllerInputs c = new SCR_RadialMenuControllerInputs();
		c.m_bCloseOnReleaseOpen = false;
		c.m_bCloseOnPerform = true;
		m_RMControls = c;
		m_Data = new SCR_SelectionMenuData();
	}
}
