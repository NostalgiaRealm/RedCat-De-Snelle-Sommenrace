
/* ==== FUN_00458b97 @ 00458b97 ==== 
 * signature: int __thiscall FUN_00458b97(void * this, int param_1, uint * param_2, uint * param_3)
 * body: 00458b97-00458d3f
 */

int __thiscall FUN_00458b97(void *this,int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_004659d0(s_adding_frame__anim__d__mesh__s__t_0049e47c);
  FUN_00459334(this);
  iVar1 = FUN_00459048(this,param_2);
  iVar2 = FUN_00459184(this,param_3);
  iVar3 = FUN_00459ae0(0x50d130);
  FUN_004659d0(s___framelist__frame__d_0049e4a8);
  iVar4 = FUN_004597f0((void *)((int)this + 0x14),iVar1);
  puVar5 = (undefined4 *)FUN_00459460(&DAT_0050d130,iVar3);
  *puVar5 = *(undefined4 *)(iVar4 + 0xd);
  iVar4 = FUN_004597f0((void *)((int)this + 0x5a),iVar2);
  iVar6 = FUN_00459460(&DAT_0050d130,iVar3);
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar4 + 0xd);
  iVar4 = FUN_00459460(&DAT_0050d130,iVar3);
  *(int *)(iVar4 + 8) = iVar1;
  iVar1 = FUN_00459460(&DAT_0050d130,iVar3);
  *(int *)(iVar1 + 0xc) = iVar2;
  FUN_00459460(&DAT_0050d130,iVar3);
  FUN_004659d0(s___framelist__mesh__d_0049e4c4);
  FUN_00459460(&DAT_0050d130,iVar3);
  FUN_004659d0(s___framelist__texture__d_0049e4e4);
  FUN_00459460(&DAT_0050d130,iVar3);
  FUN_004659d0(s___framelist__ld_mesh__d_0049e504);
  FUN_00459460(&DAT_0050d130,iVar3);
  FUN_004659d0(s___framelist__ld_texture__d_0049e524);
  iVar1 = FUN_004592b8(param_1);
  FUN_004659d0(s___indexlist__index__d_0049e544);
  iVar2 = FUN_00459600(&DAT_0050d178,param_1);
  *(int *)(*(int *)(iVar2 + 4) + iVar1 * 4) = iVar3;
  iVar1 = FUN_00459600(&DAT_0050d178,param_1);
  *(undefined1 *)(iVar1 + 8) = 1;
  return iVar3;
}


