
/* ==== FUN_0042bf40 @ 0042bf40 ==== 
 * signature: byte __cdecl FUN_0042bf40(undefined4 param_1, int param_2, uint param_3, int * param_4, uint * param_5)
 * body: 0042bf40-0042c015
 */

byte __cdecl FUN_0042bf40(undefined4 param_1,int param_2,uint param_3,int *param_4,uint *param_5)

{
  uint *unaff_EDI;
  byte bVar1;
  byte unaff_retaddr;
  int local_8;
  uint local_4;
  
  local_8 = 0;
  local_4 = 0;
  if (DAT_004fef10 == 0) {
    FUN_00483730((byte *)s__handle_input_module__input_modu_004b2de8);
  }
  if (DAT_004fef00 != 3) {
    FUN_00483730((byte *)s__handle_input_module__trying_to_r_004b2e30);
  }
  FUN_0048c780(1,param_2,param_3,&local_8,&local_4,(int *)&stack0x00000000,unaff_EDI);
  if (param_2 < local_8) {
    local_8 = param_2;
  }
  if (local_8 < 0) {
    local_8 = 0;
  }
  if ((int)param_3 < (int)local_4) {
    local_4 = param_3;
  }
  if ((int)local_4 < 0) {
    local_4 = 0;
  }
  *param_4 = local_8;
  *param_5 = local_4;
  bVar1 = (unaff_retaddr & 4) != 0;
  if ((unaff_retaddr & 8) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((unaff_retaddr & 1) != 0) {
    bVar1 = bVar1 | 4;
  }
  if ((unaff_retaddr & 2) != 0) {
    bVar1 = bVar1 | 8;
  }
  if ((unaff_retaddr & 0x10) != 0) {
    bVar1 = bVar1 | 0x10;
  }
  if ((unaff_retaddr & 0x20) != 0) {
    bVar1 = bVar1 | 0x20;
  }
  if ((unaff_retaddr & 0x40) != 0) {
    bVar1 = bVar1 | 0x40;
  }
  if ((unaff_retaddr & 0x80) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  return bVar1;
}


