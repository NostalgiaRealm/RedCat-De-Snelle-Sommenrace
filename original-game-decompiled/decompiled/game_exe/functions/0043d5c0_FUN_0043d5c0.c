
/* ==== FUN_0043d5c0 @ 0043d5c0 ==== 
 * signature: undefined __fastcall FUN_0043d5c0(int * param_1)
 * body: 0043d5c0-0043d625
 */

void __fastcall FUN_0043d5c0(int *param_1)

{
  int iVar1;
  
  if (param_1[3] == 1) {
    FUN_00461040(s_T_ARRAY___deleting___16_16s___16_00480bd0);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      FUN_0046d4f0(iVar1,0x148,*(int *)(iVar1 + -4),FUN_0043ca90);
      FUN_0046cd30((undefined *)(iVar1 + -4));
    }
  }
  if (param_1[3] != 0) {
    FUN_0046cd30((undefined *)param_1[4]);
    param_1[3] = 0;
  }
  return;
}


