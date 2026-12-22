
/* ==== FUN_00418872 @ 00418872 ==== 
 * signature: undefined __cdecl FUN_00418872(int * param_1, int * param_2, int param_3, char * param_4)
 * body: 00418872-00418a58
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl FUN_00418872(int *param_1,int *param_2,int param_3,char *param_4)

{
  int iVar1;
  int local_238;
  char *local_234;
  int local_230;
  char local_22c [512];
  int local_2c;
  char *local_28;
  size_t local_24;
  int local_20;
  int local_1c;
  int local_18;
  char *local_14;
  int local_10;
  int local_c;
  char *local_8;
  
  local_1c = 0;
  local_18 = param_3;
  local_10 = 0;
  local_28 = (char *)0x1;
  local_c = 0;
  *param_2 = 0;
  *param_1 = 0;
  local_24 = _strlen(param_4);
  while (local_10 < (int)local_24) {
    _memset(local_22c,0,0x200);
    local_2c = FUN_00417a90((int)param_4,(int)local_22c,local_10,local_24);
    if (local_2c < 1) break;
    local_10 = local_10 + local_2c;
    local_20 = FUN_00425fa0(local_22c);
    local_8 = local_22c;
    if ((local_18 <= local_1c + local_20) || (iVar1 = FUN_00417b7c((int)local_22c), iVar1 != 0)) {
      if (local_c < *param_1) {
        local_230 = *param_1;
      }
      else {
        local_230 = local_c;
      }
      local_c = local_230;
      *param_1 = 0;
      iVar1 = FUN_00417b7c((int)local_22c);
      if (iVar1 == 0) {
        local_234 = (char *)0x1;
      }
      else {
        local_234 = FUN_00417c78(local_22c);
      }
      local_14 = local_234;
      local_28 = local_28 + (int)local_234;
      local_1c = 0;
      local_8 = FUN_00417c03(local_22c);
      local_20 = FUN_00425fa0(local_8);
    }
    *param_1 = *param_1 + local_20;
    local_1c = local_1c + local_20;
  }
  if (local_c < *param_1) {
    local_238 = *param_1;
  }
  else {
    local_238 = local_c;
  }
  *param_2 = (int)local_28 * (*(int *)(DAT_00473514 + 0x84) + 1);
  *param_1 = local_238;
  return;
}


