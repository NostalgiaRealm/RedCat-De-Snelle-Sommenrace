
/* ==== FUN_00418150 @ 00418150 ==== 
 * signature: char * __cdecl FUN_00418150(int param_1, int param_2, int param_3, int param_4, byte * param_5)
 * body: 00418150-00418484
 */

char * __cdecl FUN_00418150(int param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  int iVar1;
  char *local_a38;
  char local_a34 [1024];
  undefined4 *local_634;
  byte local_630 [512];
  int local_430;
  char *local_42c;
  size_t local_428;
  int local_424;
  int local_420;
  int local_41c;
  int local_418;
  int local_414;
  char *local_410;
  int local_40c;
  char local_408 [1024];
  byte *local_8;
  
  local_41c = param_2;
  local_424 = param_3;
  local_414 = param_2 + param_4;
  local_40c = 0;
  local_42c = (char *)0x1;
  _memset(local_a34,0,0x400);
  _memset(local_408,0,0x400);
  local_634 = (undefined4 *)&stack0x00000018;
  FUN_00440066(local_a34,0x3ff,param_5,local_634);
  local_634 = (undefined4 *)0x0;
  local_428 = _strlen(local_a34);
  local_418 = 0;
  for (local_40c = 0; iVar1 = local_418, local_40c < (int)local_428; local_40c = local_40c + 1) {
    local_408[local_418] = local_a34[local_40c];
    local_418 = local_418 + 1;
    if (local_408[iVar1] == '%') {
      local_408[iVar1 + 1] = '%';
      local_418 = iVar1 + 2;
    }
  }
  local_428 = _strlen(local_408);
  FUN_00423b10((byte *)s____Printing___s__0045f528);
  local_40c = 0;
  while( true ) {
    if ((int)local_428 <= local_40c) {
      return local_42c;
    }
    _memset(local_630,0,0x200);
    local_430 = FUN_00417a90((int)local_408,(int)local_630,local_40c,local_428);
    FUN_00423b10((byte *)s____Printing_word___s__len__d_0045f53c);
    if (local_430 < 1) break;
    local_40c = local_40c + local_430;
    local_420 = FUN_00425fa0((char *)local_630);
    local_8 = local_630;
    if ((local_414 <= local_41c + local_420) || (iVar1 = FUN_00417b7c((int)local_630), iVar1 != 0))
    {
      iVar1 = FUN_00417b7c((int)local_630);
      if (iVar1 == 0) {
        local_a38 = (char *)0x1;
      }
      else {
        local_a38 = FUN_00417c78((char *)local_630);
      }
      local_410 = local_a38;
      local_42c = local_42c + (int)local_a38;
      local_41c = param_2;
      local_424 = local_424 +
                  (int)local_a38 *
                  (*(int *)(DAT_00473514 + 0x84) + 1 + *(int *)(DAT_00473514 + 0x8c));
      local_8 = FUN_00417c03(local_630);
      local_420 = FUN_00425fa0((char *)local_8);
    }
    FUN_004257c0(param_1,local_41c,local_424,local_8);
    local_41c = local_41c + local_420;
  }
  return local_42c;
}


