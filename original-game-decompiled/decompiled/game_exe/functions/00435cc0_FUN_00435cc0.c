
/* ==== FUN_00435cc0 @ 00435cc0 ==== 
 * signature: undefined __fastcall FUN_00435cc0(int * param_1)
 * body: 00435cc0-00435d0e
 */

void __fastcall FUN_00435cc0(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_004611f0(s__s__d____effect_not_created_004917bc);
  }
  iVar1 = (**(code **)(*(int *)param_1[7] + 0x28))((int *)param_1[7]);
  if (iVar1 != 0) {
    FUN_0043a690(iVar1);
    FUN_004611f0(s__s__d____download_not_successful_0049164c);
  }
  return;
}


