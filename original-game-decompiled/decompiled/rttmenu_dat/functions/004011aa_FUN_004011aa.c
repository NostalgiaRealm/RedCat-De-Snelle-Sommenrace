
/* ==== FUN_004011aa @ 004011aa ==== 
 * signature: undefined4 __cdecl FUN_004011aa(uint param_1)
 * body: 004011aa-004011e3
 */

undefined4 __cdecl FUN_004011aa(uint param_1)

{
  int iVar1;
  speler_record_t local_84 [69];
  undefined4 local_3f;
  
  if (param_1 == DAT_0045b0c8) {
    local_3f = FUN_004011a0();
  }
  else {
    iVar1 = FUN_0043dfc0(param_1,local_84);
    if (iVar1 == 0) {
      local_3f = 0;
    }
  }
  return local_3f;
}


