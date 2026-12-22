
/* ==== FUN_00433970 @ 00433970 ==== 
 * signature: undefined4 __cdecl FUN_00433970(int * param_1)
 * body: 00433970-00433a22
 */

undefined4 __cdecl FUN_00433970(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    return 0;
  }
  if ((param_1[6] < 0) || (DAT_004de4c0 <= param_1[6])) {
    FUN_004611f0(s__s___d__Path_does_not_exist__Pat_00490ffc);
  }
  iVar1 = FUN_00433080(param_1[6]);
  iVar1 = (&DAT_004da3c8)[iVar1 * 0xd0];
  if ((iVar1 < 0) || (0xc < iVar1)) {
    FUN_004611f0(s__s___d__Unknown_path_type__Path__00491068);
  }
  if ((&PTR_FUN_00490cc0)[iVar1 * 5] == (undefined *)0x0) {
    FUN_004611f0(s__s___d__NULL_pointer_for_path_ha_004910cc);
  }
  uVar2 = (*(code *)(&PTR_FUN_00490cc0)[iVar1 * 5])(param_1);
  return uVar2;
}


