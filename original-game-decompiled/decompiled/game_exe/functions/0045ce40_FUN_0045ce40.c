
/* ==== FUN_0045ce40 @ 0045ce40 ==== 
 * signature: undefined __fastcall FUN_0045ce40(int param_1)
 * body: 0045ce40-0045ce97
 */

void __fastcall FUN_0045ce40(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x34) != 0) &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x44))
                        (*(undefined4 *)(param_1 + 0x2c),param_1), iVar1 != 0)) {
    FUN_004599b0(iVar1);
    FUN_004611f0(s__s__d___D3DError_Creating_viewpo_00498bcc);
  }
  return;
}


