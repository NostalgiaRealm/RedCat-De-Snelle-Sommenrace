
/* ==== FUN_00403b50 @ 00403b50 ==== 
 * signature: bool __cdecl FUN_00403b50(int param_1)
 * body: 00403b50-00403b72
 */

bool __cdecl FUN_00403b50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a8168;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 0x1b;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a87bc);
  return iVar2 != 0xf;
}


