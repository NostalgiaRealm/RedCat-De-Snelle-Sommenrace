
/* ==== FUN_004277f7 @ 004277f7 ==== 
 * signature: undefined4 __cdecl FUN_004277f7(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004277f7-004278bc
 */

undefined4 __cdecl FUN_004277f7(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = 7;
  local_8 = param_3;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_00477884 + 0x18))(DAT_00477884,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00426ca1(local_78);
    FUN_004265ba((byte *)s__s__d____could_not_create_surfac_00469844);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_0045d2c8,&local_74);
  if (local_78 != 0) {
    FUN_00426ca1(local_78);
    FUN_004265ba((byte *)s__s__d____could_not_get_surface2__0046987c);
  }
  return local_74;
}


