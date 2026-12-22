
/* ==== FUN_0040163d @ 0040163d ==== 
 * signature: undefined4 __fastcall FUN_0040163d(undefined4 param_1, char param_2, undefined4 param_3, int param_4)
 * body: 0040163d-0040163f
 */

undefined4 __fastcall FUN_0040163d(undefined4 param_1,char param_2,undefined4 param_3,int param_4)

{
  ATOM AVar1;
  int in_EAX;
  char *pcVar2;
  HANDLE hHandle;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 extraout_ECX;
  int *unaff_EBX;
  char *unaff_EDI;
  undefined2 in_SS;
  int unaff_retaddr;
  HWND pHVar6;
  HMENU hMenu;
  HINSTANCE hInstance;
  LPVOID lpParam;
  tagMSG tStack_54;
  WNDCLASSEXA WStack_38;
  HINSTANCE pHStack_4;
  
  *unaff_EDI = *unaff_EDI + (char)in_EAX + '\x01';
  pHStack_4 = (HINSTANCE)CONCAT22(pHStack_4._2_2_,in_SS);
  cRam34004016 = cRam34004016 + param_2;
  pcVar2 = (char *)(in_EAX + 3);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *(char *)unaff_EBX = (char)*unaff_EBX + (char)pcVar2;
  *unaff_EBX = (int)(pcVar2 + *unaff_EBX + *unaff_EBX);
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,s_RC_RACE_FINISCHED_00407270);
  FUN_00401090(s_game_ini_00407264);
  FUN_00401130(s_Player_00407250,s_TO_SHELL_00407258);
  hInstance = pHStack_4;
  if (unaff_retaddr == 0) {
    WStack_38.cbSize = 0x30;
    WStack_38.lpszClassName = s_REDCAT_REKENRACE_MOTOR_0040718c;
    WStack_38.hInstance = pHStack_4;
    WStack_38.lpfnWndProc = FUN_004018e0;
    WStack_38.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    WStack_38.hIcon = LoadIconA(hInstance,(LPCSTR)0x7f00);
    WStack_38.hIconSm = LoadIconA(hInstance,(LPCSTR)0x7f00);
    WStack_38.lpszMenuName = (LPCSTR)0x0;
    WStack_38.hbrBackground = GetStockObject(4);
    WStack_38.style = 0;
    WStack_38.cbClsExtra = 0;
    WStack_38.cbWndExtra = 0;
    AVar1 = RegisterClassExA(&WStack_38);
    if (AVar1 == 0) {
      MessageBoxA((HWND)0x0,s_WinMain____RegisterClass___faile_00407214,
                  s_Err___7_MOTOR_FAILED_00407238,0x30);
    }
    else {
      lpParam = (LPVOID)0x0;
      hMenu = (HMENU)0x0;
      pHVar6 = (HWND)0x0;
      iVar3 = GetSystemMetrics(1);
      iVar4 = GetSystemMetrics(0);
      pHVar6 = CreateWindowExA(0x40000,s_REDCAT_REKENRACE_MOTOR_0040718c,&DAT_00407e78,0x80000000,0,
                               0,iVar4,iVar3,pHVar6,hMenu,hInstance,lpParam);
      if (pHVar6 != (HWND)0x0) {
        ShowWindow(pHVar6,param_4);
        iVar3 = 1;
        FUN_00401230((uint3)extraout_ECX);
        while( true ) {
          do {
            while( true ) {
              BVar5 = PeekMessageA(&tStack_54,(HWND)0x0,0,0,1);
              if (BVar5 != 0) break;
              iVar3 = FUN_00401550(iVar3);
              if (iVar3 == 0) {
                SendMessageA(pHVar6,0x10,0,0);
              }
              iVar3 = 0;
            }
            iVar4 = TranslateAcceleratorA(pHVar6,(HACCEL)0x0,&tStack_54);
          } while (iVar4 != 0);
          if (tStack_54.message == 0x12) break;
          TranslateMessage(&tStack_54);
          DispatchMessageA(&tStack_54);
        }
        WaitForSingleObject(hHandle,0xffffffff);
        return tStack_54.wParam;
      }
    }
  }
  return 0;
}


