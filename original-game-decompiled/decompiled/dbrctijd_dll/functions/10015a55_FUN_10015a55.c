
/* ==== FUN_10015a55 @ 10015a55 ==== 
 * signature: bool __stdcall FUN_10015a55(UINT param_1)
 * body: 10015a55-10015ad8
 */

bool FUN_10015a55(UINT param_1)

{
  int iVar1;
  LPSTR pCVar2;
  int iVar3;
  int iVar4;
  CHAR local_108 [256];
  void *local_8;
  
  iVar1 = FUN_10015ad9(param_1,local_108,0x100);
  if (0x100U - iVar1 < 3) {
    iVar3 = 0x100;
    do {
      iVar4 = iVar3 + 0x100;
      iVar1 = iVar4;
      pCVar2 = (LPSTR)FUN_100159de(local_8,iVar3 + 0xff);
      iVar1 = FUN_10015ad9(param_1,pCVar2,iVar1);
      iVar3 = iVar4;
    } while (iVar4 - iVar1 < 3);
    FUN_10015a2d(local_8,-1);
  }
  else {
    FUN_100159b7(local_8,local_108);
  }
  return 0 < iVar1;
}


