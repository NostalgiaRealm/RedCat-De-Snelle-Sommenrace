
/* ==== FUN_00435a5e @ 00435a5e ==== 
 * signature: int __cdecl FUN_00435a5e(int param_1)
 * body: 00435a5e-00435afe
 */

/* WARNING: Removing unreachable block (ram,0x00435afa) */

int __cdecl FUN_00435a5e(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = 1;
  }
  else {
    if (DAT_0047cbcc == 0) {
      FUN_004265ba((byte *)s_s__d____error_attempting_to_find_0046ffcc);
    }
    for (; DAT_0047cbdc != DAT_0047cb7c; DAT_0047cbdc = DAT_0047cbdc + 1) {
      if (*(int *)(DAT_0047cb78 + 4 + DAT_0047cbdc * 8) == 3) {
        iVar1 = DAT_0047cbdc + 0x41;
        DAT_0047cbdc = DAT_0047cbdc + 1;
        return iVar1;
      }
    }
    iVar1 = -1;
  }
  DAT_0047cbdc = 0;
  return iVar1;
}


