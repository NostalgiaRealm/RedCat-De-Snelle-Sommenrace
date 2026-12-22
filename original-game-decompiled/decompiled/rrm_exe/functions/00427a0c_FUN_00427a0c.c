
/* ==== FUN_00427a0c @ 00427a0c ==== 
 * signature: undefined4 __cdecl FUN_00427a0c(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 00427a0c-00427aa2
 */

undefined4 __cdecl
FUN_00427a0c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  undefined4 local_78;
  int local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint local_8;
  
  _memset(&local_70,0,0x6c);
  local_70 = 0x6c;
  local_6c = param_4 | 0x20007;
  local_8 = param_3 | 0x401008;
  local_58 = param_5;
  local_64 = param_1;
  local_68 = param_2;
  local_74 = (**(code **)(*DAT_00477884 + 0x18))(DAT_00477884,&local_70,&local_78,0);
  if (local_74 != 0) {
    FUN_00426ca1(local_74);
    FUN_004265ba((byte *)s__s__d____could_not_create_surfac_00469954);
  }
  return local_78;
}


