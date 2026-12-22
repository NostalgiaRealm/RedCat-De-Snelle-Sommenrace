
/* ==== FUN_0040b2ab @ 0040b2ab ==== 
 * signature: int __stdcall FUN_0040b2ab(void)
 * body: 0040b2ab-0040b32d
 */

int FUN_0040b2ab(void)

{
  int local_8;
  
  if (DAT_0043d57c == 0) {
    FUN_004017ca((byte *)s__s__d____trying_to_reference_uni_00431770);
  }
  local_8 = 0;
  while( true ) {
    if (DAT_0043d578 <= local_8) {
      return -1;
    }
    if (((*(int *)(DAT_0043d574 + local_8 * 0xc) == -1) &&
        (*(int *)(DAT_0043d574 + 4 + local_8 * 0xc) == -1)) &&
       (*(int *)(DAT_0043d574 + 8 + local_8 * 0xc) == 0)) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


