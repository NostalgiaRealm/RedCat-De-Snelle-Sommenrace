
/* ==== FUN_10017ac2 @ 10017ac2 ==== 
 * signature: undefined4 __fastcall FUN_10017ac2(int * param_1)
 * body: 10017ac2-10017b25
 */

undefined4 __fastcall FUN_10017ac2(int *param_1)

{
  SHORT SVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar2 = FUN_10015bb3((int)param_1);
  if (((((uVar2 & 0x40000000) == 0) && (iVar3 = FUN_1000d4bf(), iVar3 != 0)) &&
      (SVar1 = GetKeyState(0x10), -1 < SVar1)) &&
     ((SVar1 = GetKeyState(0x11), -1 < SVar1 && (SVar1 = GetKeyState(0x12), -1 < SVar1)))) {
    SendMessageA(*(HWND *)(iVar3 + 0x1c),0x111,0xe146,0);
    return 1;
  }
  uVar4 = FUN_100160e9(param_1);
  return uVar4;
}


