
/* ==== FUN_0041509a @ 0041509a ==== 
 * signature: undefined __thiscall FUN_0041509a(void * this, undefined4 param_1, int param_2)
 * body: 0041509a-00415101
 */

void __thiscall FUN_0041509a(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  char local_8;
  
  local_8 = *(char *)((int)this + 8);
  if (*(int *)((int)this + 0x19) == *(int *)((int)this + 0x1d)) {
    local_8 = '\0';
  }
  uVar2 = 10;
  iVar1 = FUN_004119a0(s_D__work_RC_SHELL_Program_prog_sc_0045ec64,0x97,*(int *)((int)this + 0x15),
                       (uint)(local_8 != '\0'));
  FUN_00427340(0,iVar1,param_1,param_2,uVar2,(uint)this);
  return;
}


