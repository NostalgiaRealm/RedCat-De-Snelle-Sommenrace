
/* ==== FUN_00401980 @ 00401980 ==== 
 * signature: undefined4 __cdecl FUN_00401980(int * param_1)
 * body: 00401980-004019d5
 */

undefined4 __cdecl FUN_00401980(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1[3] & 0x40U) == 0) {
    if ((param_1[3] & 0x83U) != 0) {
      uVar2 = FUN_00402009(param_1);
      FUN_00401fa3(param_1);
      iVar1 = FUN_00401ef0(param_1[4]);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if ((LPVOID)param_1[7] != (LPVOID)0x0) {
        FUN_004019d6((LPVOID)param_1[7]);
        param_1[7] = 0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1[3] = 0;
  return uVar2;
}


