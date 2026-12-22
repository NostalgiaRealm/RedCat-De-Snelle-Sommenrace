
/* ==== FUN_0041c810 @ 0041c810 ==== 
 * signature: int __fastcall FUN_0041c810(int param_1)
 * body: 0041c810-0041c848
 */

int __fastcall FUN_0041c810(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = 0;
  }
  else {
    local_c = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x14;
  }
  return local_c;
}


