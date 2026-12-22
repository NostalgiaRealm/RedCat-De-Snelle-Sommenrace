
/* ==== FUN_00454203 @ 00454203 ==== 
 * signature: int __thiscall FUN_00454203(void * this, int param_1, uint * param_2, uint * param_3)
 * body: 00454203-004543ab
 */

int __thiscall FUN_00454203(void *this,int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  FUN_00461040(s_adding_frame__anim__d__mesh__s__t_00496dc4);
  FUN_00454933(this);
  iVar1 = FUN_00454647(this,param_2);
  iVar2 = FUN_00454783(this,param_3);
  iVar3 = FUN_0045eb40(0x5057b8);
  FUN_00461040(s___framelist__frame__d_00496df0);
  iVar4 = FUN_00454eb0((void *)((int)this + 0x14),iVar1);
  puVar5 = (undefined4 *)FUN_00454a40(&DAT_005057b8,iVar3);
  *puVar5 = *(undefined4 *)(iVar4 + 0xd);
  iVar4 = FUN_00454eb0((void *)((int)this + 0x5a),iVar2);
  iVar6 = FUN_00454a40(&DAT_005057b8,iVar3);
  *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar4 + 0xd);
  iVar4 = FUN_00454a40(&DAT_005057b8,iVar3);
  *(int *)(iVar4 + 8) = iVar1;
  iVar1 = FUN_00454a40(&DAT_005057b8,iVar3);
  *(int *)(iVar1 + 0xc) = iVar2;
  FUN_00454a40(&DAT_005057b8,iVar3);
  FUN_00461040(s___framelist__mesh__d_00496e0c);
  FUN_00454a40(&DAT_005057b8,iVar3);
  FUN_00461040(s___framelist__texture__d_00496e2c);
  FUN_00454a40(&DAT_005057b8,iVar3);
  FUN_00461040(s___framelist__ld_mesh__d_00496e4c);
  FUN_00454a40(&DAT_005057b8,iVar3);
  FUN_00461040(s___framelist__ld_texture__d_00496e6c);
  iVar1 = FUN_004548b7(param_1);
  FUN_00461040(s___indexlist__index__d_00496e8c);
  iVar2 = FUN_00454be0(&DAT_00505800,param_1);
  *(int *)(*(int *)(iVar2 + 4) + iVar1 * 4) = iVar3;
  iVar1 = FUN_00454be0(&DAT_00505800,param_1);
  *(undefined1 *)(iVar1 + 8) = 1;
  return iVar3;
}


