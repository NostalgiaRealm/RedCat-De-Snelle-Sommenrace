
/* ==== FUN_004099c5 @ 004099c5 ==== 
 * signature: undefined __stdcall FUN_004099c5(void)
 * body: 004099c5-00409a73
 */

void FUN_004099c5(void)

{
  int *piVar1;
  LPCSTR lpString2;
  undefined4 local_108;
  CHAR local_104 [256];
  
  local_104[0] = '\0';
  for (local_108 = 0; (int)local_108 < 6; local_108 = local_108 + 1) {
    piVar1 = (int *)FUN_0040a280(local_108);
    lpString2 = FUN_00409a74(*piVar1);
    lstrcatA(local_104,lpString2);
    lstrcatA(local_104,&DAT_00455990);
  }
  local_108 = _strlen(local_104);
  if (local_108 != 0) {
    local_104[local_108 - 1] = '\0';
  }
  FUN_00407dc4(local_104);
  return;
}


