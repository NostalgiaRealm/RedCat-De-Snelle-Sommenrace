
/* ==== FUN_00401a7d @ 00401a7d ==== 
 * signature: undefined __stdcall FUN_00401a7d(void)
 * body: 00401a7d-00401d08
 */

void FUN_00401a7d(void)

{
  bool bVar1;
  int local_41c;
  int local_418;
  int local_414;
  int local_410;
  byte local_40c [1024];
  char *local_c;
  char *local_8;
  
  local_c = FUN_00405b5e();
  local_8 = FUN_00405b9e();
  if (local_c != (char *)0x0) {
    if (DAT_0046c290 == '\0') {
      FUN_0043f2ae(local_40c,&DAT_00452900);
      FUN_00418872(&local_418,&local_41c,0x11f,(char *)local_40c);
      local_414 = (0x9b - local_41c) / 2 + 0x27;
      local_410 = (0x11f - local_418) / 2 + 0x147;
      FUN_00418150(1,local_410,local_414,0x11f,local_40c);
    }
    else {
      if ((local_8 == (char *)0x0) || (*local_8 == '\0')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((bVar1) && (*local_c != '\0')) {
        FUN_0043f2ae(local_40c,(byte *)s__s__s_004528f4);
        FUN_00418872(&local_418,&local_41c,0x11f,(char *)local_40c);
        local_414 = (0x9b - local_41c) / 2 + 0x27;
        local_410 = (0x11f - local_418) / 2 + 0x147;
        FUN_00418150(1,local_410,local_414,0x11f,local_40c);
      }
      else {
        FUN_0043f2ae(local_40c,&DAT_004528fc);
        FUN_00418872(&local_418,&local_41c,0x11f,(char *)local_40c);
        local_414 = (0x9b - local_41c) / 2 + 0x27;
        local_410 = (0x11f - local_418) / 2 + 0x147;
        FUN_00418150(1,local_410,local_414,0x11f,local_40c);
      }
    }
  }
  return;
}


