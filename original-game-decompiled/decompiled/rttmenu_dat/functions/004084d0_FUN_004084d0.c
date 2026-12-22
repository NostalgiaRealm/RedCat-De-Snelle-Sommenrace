
/* ==== FUN_004084d0 @ 004084d0 ==== 
 * signature: undefined4 * __fastcall FUN_004084d0(int param_1)
 * body: 004084d0-004084fb
 */

undefined4 * __fastcall FUN_004084d0(int param_1)

{
  undefined4 local_c;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_c = FUN_00408550();
  }
  else {
    local_c = *(undefined4 **)(param_1 + 4);
  }
  return local_c;
}


