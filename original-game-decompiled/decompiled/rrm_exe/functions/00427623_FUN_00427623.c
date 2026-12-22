
/* ==== FUN_00427623 @ 00427623 ==== 
 * signature: undefined4 __cdecl FUN_00427623(undefined4 param_1, undefined4 param_2)
 * body: 00427623-004276a9
 */

undefined4 __cdecl FUN_00427623(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_78;
  int local_74;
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
  local_74 = (**(code **)(*DAT_00477884 + 0x18))(DAT_00477884,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00426ca1(local_74);
    FUN_004265ba((byte *)s__s__d____could_not_create_surfac_00469768);
  }
  return local_78;
}


