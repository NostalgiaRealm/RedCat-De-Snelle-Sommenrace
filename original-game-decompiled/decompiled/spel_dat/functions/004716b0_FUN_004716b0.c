
/* ==== FUN_004716b0 @ 004716b0 ==== 
 * signature: undefined __thiscall FUN_004716b0(void * this, undefined4 param_1, int param_2, int param_3)
 * body: 004716b0-00471794
 */

void __thiscall FUN_004716b0(void *this,undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  char *pcVar2;
  byte unaff_DI;
  
  FUN_00473570((uint)(*(int *)((int)this + 0x44) == 0),
               (byte *)s__s___d__Sound_source_already_cre_004c2140);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_2 + 0x14);
  FUN_0042b7e0((void *)((int)this + 0x18),(void *)(param_2 + 0x18),0,0xffffffff);
  FUN_0042b7e0((void *)((int)this + 0x28),(void *)(param_2 + 0x28),0,0xffffffff);
  FUN_00473570((uint)(param_3 != -1),(byte *)s__s___d__Illegal_value_for_Sound_s_004c2108);
  *(undefined4 *)((int)this + 0x54) = param_1;
  *(int *)((int)this + 0x40) = param_3;
  if (*(int *)((int)this + 4) != 0) {
    pcVar2 = *(char **)((int)this + 0x1c);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_004a054c;
    }
    uVar1 = FUN_0048f460(pcVar2,0,unaff_DI);
    *(uint *)((int)this + 0x38) = uVar1;
  }
  *(undefined4 *)((int)this + 0x44) = 1;
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x10);
  return;
}


