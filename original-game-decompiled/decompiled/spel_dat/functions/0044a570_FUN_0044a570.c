
/* ==== FUN_0044a570 @ 0044a570 ==== 
 * signature: undefined __thiscall FUN_0044a570(void * this, undefined4 param_1, int param_2)
 * body: 0044a570-0044a65b
 */

void __thiscall FUN_0044a570(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 in_stack_ffffffe8;
  
  if (*(int *)this != 0) {
    FUN_00483730((byte *)s___s_Bonus_already_inited_at_line_004b9a84);
  }
  *(int *)((int)this + 0xc) = param_2;
  *(undefined4 *)this = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  iVar1 = FUN_004651b0(0,0,0,0,0,0,0,0,0,0,0,0,in_stack_ffffffe8);
  *(int *)((int)this + 8) = iVar1;
  FUN_00467c30(iVar1);
  iVar1 = *(int *)((int)this + 8) * 0xc4;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(iVar1 + 0xc + DAT_00509728);
  *(undefined4 *)(iVar1 + 0x3c + DAT_00509728) = 0;
  return;
}


