
/* ==== FUN_0040a33f @ 0040a33f ==== 
 * signature: undefined4 __cdecl FUN_0040a33f(LPCSTR param_1)
 * body: 0040a33f-0040a433
 */

undefined4 __cdecl FUN_0040a33f(LPCSTR param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  char *local_30;
  int local_2c;
  char *local_28;
  CHAR local_24 [32];
  
  lstrcpynA(local_24,param_1,0x1e);
  local_30 = local_24;
  while ((*local_30 != '\0' &&
         (uVar2 = FUN_0043fab5((void *)(int)*local_30,(int)*local_30), uVar2 != 0))) {
    local_30 = local_30 + 1;
  }
  if (*local_30 != '\0') {
    local_28 = _strrchr(local_24,0);
    do {
      pcVar1 = local_28;
      local_28 = pcVar1 + -1;
      if (local_28 <= local_30) break;
      uVar2 = FUN_0043fab5(local_28,(int)*local_28);
    } while (uVar2 != 0);
    *pcVar1 = '\0';
    for (local_2c = 0; local_2c < 0x2d; local_2c = local_2c + 1) {
      iVar3 = __strcmpi((&PTR_DAT_00455b44)[local_2c * 2],local_30);
      if (iVar3 == 0) {
        return *(undefined4 *)(&DAT_00455b40 + local_2c * 8);
      }
    }
  }
  return 0;
}


