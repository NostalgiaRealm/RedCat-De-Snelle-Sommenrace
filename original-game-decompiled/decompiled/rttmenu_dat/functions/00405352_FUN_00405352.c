
/* ==== FUN_00405352 @ 00405352 ==== 
 * signature: int __cdecl FUN_00405352(void * param_1)
 * body: 00405352-004053c4
 */

int __cdecl FUN_00405352(void *param_1)

{
  int iVar1;
  uint uVar2;
  int local_c;
  int local_8;
  
  iVar1 = FUN_0041e470((int)param_1);
  if (iVar1 == 0) {
    local_c = 0x40;
  }
  else {
    uVar2 = FUN_0043f4a8();
    local_8 = FUN_0041e470((int)param_1);
    local_8 = (int)uVar2 % local_8;
    local_c = FUN_00406440(param_1,0);
    while ((0 < local_8 && (local_c < 0x40))) {
      local_c = FUN_00406440(param_1,local_c + 1);
      local_8 = local_8 + -1;
    }
  }
  return local_c;
}


