
/* ==== FUN_00420100 @ 00420100 ==== 
 * signature: int __fastcall FUN_00420100(int param_1)
 * body: 00420100-00420133
 */

int __fastcall FUN_00420100(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 4;
  }
  return local_c;
}


