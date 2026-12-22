
/* ==== FUN_00471970 @ 00471970 ==== 
 * signature: undefined __thiscall FUN_00471970(void * this, int param_1)
 * body: 00471970-00471a43
 */

void __thiscall FUN_00471970(void *this,int param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint unaff_EDI;
  int iVar6;
  
  FUN_00473570((uint)(*(int *)((int)this + 0x54) != 0),
               (byte *)s__s___d__Sound_engine_not_yet_att_004c21b8);
  pcVar1 = (char *)FUN_004717f0((*(int *)(*(int *)((int)this + 0x54) + 0x270) *
                                *(int *)((int)this + 0x48)) / 100);
  pcVar4 = *(char **)((int)this + 0x1c);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_004a054c;
  }
  uVar2 = FUN_0048f220(pcVar4,pcVar1,(uint)(param_1 != 0),unaff_EDI);
  uVar5 = (uint)(*(int *)((int)this + 0x40) != -1);
  *(uint *)((int)this + 0x38) = uVar2;
  FUN_00473570(uVar5,(byte *)s__s___d__ID_not_set_for_this_soun_004c21f0);
  iVar6 = *(int *)((int)this + 0x38);
  FUN_0048f630(iVar6,*(undefined4 *)((int)this + 0x40),uVar5);
  FUN_0048ea40(*(int *)((int)this + 0x38),0,iVar6);
  uVar3 = FUN_0048eb00(*(int *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x3c) = uVar3;
  FUN_00471920(this,*(int *)((int)this + 0x50));
  FUN_004718b0(this,*(int *)((int)this + 0x4c));
  return;
}


