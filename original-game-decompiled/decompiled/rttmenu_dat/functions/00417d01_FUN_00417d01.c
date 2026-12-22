
/* ==== FUN_00417d01 @ 00417d01 ==== 
 * signature: char * __cdecl FUN_00417d01(int param_1, int param_2, int param_3, int param_4, byte * param_5)
 * body: 00417d01-00417f32
 */

char * __cdecl FUN_00417d01(int param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  int iVar1;
  HDC pHVar2;
  char *local_474;
  byte local_46c [64];
  int local_42c;
  char *local_428;
  size_t local_424;
  int local_420;
  HDC local_41c;
  int local_418;
  int local_414;
  char *local_410;
  int local_40c;
  char local_408 [1024];
  byte *local_8;
  
  local_418 = param_2;
  local_420 = param_3;
  local_414 = param_2 + param_4;
  local_40c = 0;
  local_428 = (char *)0x1;
  FUN_00440066(local_408,0x400,param_5,(undefined4 *)&stack0x00000018);
  local_424 = _strlen(local_408);
  local_40c = 0;
  while ((local_40c < (int)local_424 &&
         (local_42c = FUN_00417a90((int)local_408,(int)local_46c,local_40c,local_424), 0 < local_42c
         ))) {
    local_40c = local_40c + local_42c;
    _strlen((char *)local_46c);
    local_41c = FUN_0042ed50();
    local_8 = local_46c;
    if ((local_414 <= (int)&local_41c->unused + local_418) ||
       (iVar1 = FUN_00417b7c((int)local_46c), iVar1 != 0)) {
      iVar1 = FUN_00417b7c((int)local_46c);
      if (iVar1 == 0) {
        local_474 = (char *)0x1;
      }
      else {
        local_474 = FUN_00417c78((char *)local_46c);
      }
      local_410 = local_474;
      local_428 = local_428 + (int)local_474;
      local_418 = param_2;
      pHVar2 = FUN_0042ede0();
      local_420 = local_420 + (int)local_410 * (int)pHVar2;
      local_8 = FUN_00417c03(local_46c);
      _strlen((char *)local_8);
      local_41c = FUN_0042ed50();
    }
    FUN_0042ee70(param_1,local_418,local_420,local_8);
    local_418 = (int)&local_41c->unused + local_418;
  }
  return local_428;
}


