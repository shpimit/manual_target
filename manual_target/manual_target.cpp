#include <Windows.h>

VOID U2NyZWVu()
{
	MessageBox(NULL, L"Hello U2NyZWVu", 0, 0);
}

BOOL WINAPI DLLMain(
	HINSTANCE hinstDLL,
	DWORD fdwReason,
	LPVOID lpvReserved
)
{
	switch (fdwReason)
	{
	case DLL_PROCESS_ATTACH:
		// Code to run when the DLL is loaded
			MessageBox(NULL, L"DLLMain Malware called", 0, 0);
		break;
	case DLL_THREAD_ATTACH:
		// Code to run when a thread is created during the DLL's lifetime
		break;
	case DLL_THREAD_DETACH:
		// Code to run when a thread ends normally
		break;
	case DLL_PROCESS_DETACH:
		// Code to run when the DLL is unloaded
		break;
	}

	/*
	* 프로세스 호출 - 쓰레드 호출
	*/


	return TRUE;
}