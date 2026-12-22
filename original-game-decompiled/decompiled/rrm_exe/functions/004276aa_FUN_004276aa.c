
/* ==== FUN_004276aa @ 004276aa ==== 
 * signature: undefined4 __cdecl FUN_004276aa(undefined4 param_1, undefined4 param_2)
 * body: 004276aa-00427771
 */

undefined4 __cdecl FUN_004276aa(undefined4 param_1,undefined4 param_2)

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
  local_8 = 0x800;
  local_64 = param_1;
  local_68 = param_2;
  local_78 = (**(code **)(*DAT_00477884 + 0x18))(DAT_00477884,&local_70,&local_7c,0);
  if (local_78 != 0) {
    FUN_00426ca1(local_78);
    FUN_004265ba((byte *)s__s__d____could_not_create_surfac_004697a0);
  }
  local_78 = (**(code **)*local_7c)(local_7c,&DAT_0045d2c8,&local_74);
  if (local_78 != 0) {
    FUN_00426ca1(local_78);
    FUN_004265ba((byte *)s__s__d____could_not_get_surface2__004697d8);
  }
  return local_74;
}


