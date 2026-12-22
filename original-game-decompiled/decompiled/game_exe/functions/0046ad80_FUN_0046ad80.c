
/* ==== FUN_0046ad80 @ 0046ad80 ==== 
 * signature: undefined4 __cdecl FUN_0046ad80(undefined4 param_1, int param_2, undefined2 param_3, int param_4, int param_5)
 * body: 0046ad80-0046ae48
 */

undefined4 __cdecl
FUN_0046ad80(undefined4 param_1,int param_2,undefined2 param_3,int param_4,int param_5)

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
  local_1c = param_4 * param_2;
  local_18 = CONCAT22(param_3,(short)param_4);
  local_20 = param_2;
  local_8 = 0;
  local_c = param_1;
  _local_24 = CONCAT22((param_5 != 0) + 1,1);
  local_14 = 0x14;
  local_10 = 0xe8;
  iVar1 = (**(code **)(*DAT_0050b334 + 0xc))(DAT_0050b334,&local_14,&param_5,0);
  if (iVar1 != 0) {
    FUN_0046a930(iVar1);
    FUN_004611f0(s__s__d____error_creating_sound_bu_0049cb7c);
  }
  return param_1;
}


