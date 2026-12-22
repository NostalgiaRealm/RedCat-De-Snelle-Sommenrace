
/* ==== FUN_00451190 @ 00451190 ==== 
 * signature: uint __fastcall FUN_00451190(int param_1)
 * body: 00451190-004511c0
 */

uint __fastcall FUN_00451190(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x220) != -1) {
    iVar1 = FUN_00470bf0(*(int *)(param_1 + 0x220));
    if (iVar1 == *(int *)(param_1 + 0x22c)) {
      piVar2 = FUN_004510e0(param_1);
      return (uint)piVar2 & 1;
    }
  }
  return 0;
}


