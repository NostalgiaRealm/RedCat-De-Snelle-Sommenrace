
/* ==== FUN_004324b0 @ 004324b0 ==== 
 * signature: undefined __fastcall FUN_004324b0(int param_1)
 * body: 004324b0-004324e6
 */

void __fastcall FUN_004324b0(int param_1)

{
  int iVar1;
  
  if (-1 < *(int *)(param_1 + 0x34)) {
    iVar1 = FUN_00431e50(*(int *)(*(int *)(param_1 + 0x3c) + 4) + *(int *)(param_1 + 0x34) * 0x14);
    iVar1 = FUN_00471ff0(&DAT_005006f4,iVar1);
    FUN_00471a70(iVar1);
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  return;
}


