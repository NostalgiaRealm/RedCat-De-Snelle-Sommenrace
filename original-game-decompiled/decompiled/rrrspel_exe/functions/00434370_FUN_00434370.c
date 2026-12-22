
/* ==== FUN_00434370 @ 00434370 ==== 
 * signature: undefined4 __cdecl FUN_00434370(int * param_1)
 * body: 00434370-00434422
 */

undefined4 __cdecl FUN_00434370(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return 0;
  }
  if ((param_1[6] < 0) || (DAT_004e5df8 <= param_1[6])) {
    FUN_00465b80(s__s___d__Path_does_not_exist__Pat_004980e4);
  }
  iVar1 = FUN_00433a80(param_1[6]);
  iVar1 = (&DAT_004e1d00)[iVar1 * 0xd0];
  if ((iVar1 < 0) || (0xc < iVar1)) {
    FUN_00465b80(s__s___d__Unknown_path_type__Path__00498150);
  }
  if ((&PTR_FUN_00497da8)[iVar1 * 5] == (undefined *)0x0) {
    FUN_00465b80(s__s___d__NULL_pointer_for_path_ha_004981b4);
  }
  uVar2 = (*(code *)(&PTR_FUN_00497da8)[iVar1 * 5])(param_1);
  return uVar2;
}


