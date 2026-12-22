
/* ==== FUN_00402790 @ 00402790 ==== 
 * signature: int __cdecl FUN_00402790(int param_1)
 * body: 00402790-004027b6
 */

int __cdecl FUN_00402790(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_004c9f70;
  do {
    if (*piVar2 == param_1) break;
    piVar2 = (int *)((int)piVar2 + 0xe1);
    iVar1 = iVar1 + 1;
  } while ((int)piVar2 < 0x4cac9f);
  if (iVar1 == 0xf) {
    iVar1 = -1;
  }
  return iVar1;
}


