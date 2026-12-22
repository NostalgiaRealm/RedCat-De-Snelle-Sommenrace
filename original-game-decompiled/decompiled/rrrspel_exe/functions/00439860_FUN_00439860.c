
/* ==== FUN_00439860 @ 00439860 ==== 
 * signature: undefined __fastcall FUN_00439860(int * param_1)
 * body: 00439860-004398ae
 */

void __fastcall FUN_00439860(int *param_1)

{
  int iVar1;
  
  if (*param_1 == 0) {
    FUN_00465b80(s__s__d____effect_not_created_00498d0c);
  }
  iVar1 = (**(code **)(*(int *)param_1[7] + 0x28))((int *)param_1[7]);
  if (iVar1 != 0) {
    FUN_0043e230(iVar1);
    FUN_00465b80(s__s__d____download_not_successful_00498b9c);
  }
  return;
}


