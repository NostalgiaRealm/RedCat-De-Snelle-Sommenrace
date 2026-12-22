
/* ==== FUN_0040ebde @ 0040ebde ==== 
 * signature: int __cdecl FUN_0040ebde(int param_1)
 * body: 0040ebde-0040ec7e
 */

/* WARNING: Removing unreachable block (ram,0x0040ec7a) */

int __cdecl FUN_0040ebde(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 1;
  }
  else {
    if (DAT_0043d7b4 == 0) {
      FUN_004017ca((byte *)s_s__d____error_attempting_to_find_00432c30);
    }
    for (; DAT_0043d7c4 != DAT_0043d764; DAT_0043d7c4 = DAT_0043d7c4 + 1) {
      if (*(int *)(DAT_0043d760 + 4 + DAT_0043d7c4 * 8) == 3) {
        iVar1 = DAT_0043d7c4 + 0x41;
        DAT_0043d7c4 = DAT_0043d7c4 + 1;
        return iVar1;
      }
    }
    iVar1 = -1;
  }
  DAT_0043d7c4 = 0;
  return iVar1;
}


