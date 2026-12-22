
/* ==== FUN_00462c74 @ 00462c74 ==== 
 * signature: undefined __thiscall FUN_00462c74(void * this, undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 00462c74-00462c7f
 */

void __thiscall FUN_00462c74(void *this,undefined1 *param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  int aiStack_10 [4];
  
  FUN_00483530((byte *)s__s__d____Enter_DrawImage__s___d__004c03f4);
  *(int *)this = *(int *)this + 1;
  FUN_00483530((byte *)s__s__d____Getting_surface_004c045c);
  iVar3 = FUN_00462e80((void *)((int)this + 0x44),param_1);
  puVar4 = (undefined4 *)FUN_0045aa60(param_2 * 0x14 + *(int *)(iVar3 + 4));
  piVar1 = (int *)*puVar4;
  iVar3 = FUN_00462e80((void *)((int)this + 0x44),param_1);
  puVar4 = (undefined4 *)FUN_0045aa40(param_2 * 0x14 + *(int *)(iVar3 + 4));
  FUN_0045a7c0(aiStack_10,puVar4);
  FUN_00483530((byte *)s__s__d____blitting_surface_004c04ac);
  piVar2 = DAT_00530d50;
  if (DAT_00536340 != 0) {
    bVar6 = (byte)*param_3;
    iVar3 = FUN_0045a910((int)aiStack_10);
    iVar5 = FUN_0045a920(aiStack_10);
    FUN_00488a00(piVar1,piVar2,0,0,iVar5,iVar3,bVar6);
  }
  FUN_00483530((byte *)s__s__d____done_blitting_surface_004c04fc);
  FUN_00483530((byte *)s__s__d____Leave_DrawImage__s___d__004c0550);
  return;
}


