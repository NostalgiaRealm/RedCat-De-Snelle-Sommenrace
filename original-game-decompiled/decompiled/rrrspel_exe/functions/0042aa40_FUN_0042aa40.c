
/* ==== FUN_0042aa40 @ 0042aa40 ==== 
 * signature: byte __cdecl FUN_0042aa40(uint param_1, int param_2, uint * param_3, int * param_4)
 * body: 0042aa40-0042ab15
 */

byte __cdecl FUN_0042aa40(uint param_1,int param_2,uint *param_3,int *param_4)

{
  byte bVar1;
  uint local_c;
  int local_8;
  uint local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (DAT_004dc328 == 0) {
    FUN_00465b80(s__handle_input_module__input_modu_004949d4);
  }
  if (DAT_004dc318 != 3) {
    FUN_00465b80(s__handle_input_module__trying_to_r_00494a1c);
  }
  FUN_0046e8d0(1,param_1,param_2,&local_c,&local_8,&local_4);
  if ((int)param_1 < (int)local_c) {
    local_c = param_1;
  }
  if ((int)local_c < 0) {
    local_c = 0;
  }
  if (param_2 < local_8) {
    local_8 = param_2;
  }
  if (local_8 < 0) {
    local_8 = 0;
  }
  *param_3 = local_c;
  *param_4 = local_8;
  bVar1 = (local_4 & 4) != 0;
  if ((local_4 & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((local_4 & 1) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((local_4 & 2) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((local_4 & 0x10) != 0) {
    bVar1 = bVar1 | 0x10;
  }
  if ((local_4 & 0x20) != 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((local_4 & 0x40) != 0) {
    bVar1 = bVar1 | 0x40;
  }
  if ((local_4 & 0x80) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  return bVar1;
}


