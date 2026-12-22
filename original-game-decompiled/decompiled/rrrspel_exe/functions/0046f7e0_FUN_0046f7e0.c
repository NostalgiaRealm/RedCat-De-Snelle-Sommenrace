
/* ==== FUN_0046f7e0 @ 0046f7e0 ==== 
 * signature: undefined4 __cdecl FUN_0046f7e0(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined2 param_5, int param_6, int param_7)
 * body: 0046f7e0-0046f8de
 */

undefined4 __cdecl
FUN_0046f7e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined2 param_5,int param_6,int param_7)

{
  int iVar1;
  undefined2 local_24;
  short sStack_22;
  int local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_24;
  local_1c = param_6 * param_4;
  local_18 = CONCAT22(param_5,(short)param_6);
  local_8 = 0;
  local_20 = param_4;
  local_c = param_3;
  _local_24 = CONCAT22((param_7 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 0xb8;
  iVar1 = (**(code **)(*DAT_00512cac + 0xc))(DAT_00512cac,&local_14,param_1,0);
  if (iVar1 != 0) {
    FUN_0046f2c0(iVar1);
    FUN_00465b80(s__s__d____error_creating_sound_bu_004a4234);
  }
  iVar1 = (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,&DAT_004846e8,local_8);
  if (iVar1 != 0) {
    FUN_0046f2c0(iVar1);
    FUN_00465b80(s__s__d____error_creating_3d_sound_004a4290);
  }
  return 0;
}


