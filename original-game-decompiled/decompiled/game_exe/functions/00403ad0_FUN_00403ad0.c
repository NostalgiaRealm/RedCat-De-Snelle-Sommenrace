
/* ==== FUN_00403ad0 @ 00403ad0 ==== 
 * signature: bool __cdecl FUN_00403ad0(int param_1)
 * body: 00403ad0-00403af2
 */

bool __cdecl FUN_00403ad0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = &DAT_004a0a28;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 0x1b;
    iVar2 = iVar2 + 1;
  } while ((int)piVar1 < 0x4a107c);
  return iVar2 != 0xf;
}


