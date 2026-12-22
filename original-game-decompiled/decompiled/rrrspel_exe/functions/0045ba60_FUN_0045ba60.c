
/* ==== FUN_0045ba60 @ 0045ba60 ==== 
 * signature: undefined __thiscall FUN_0045ba60(void * this, int param_1)
 * body: 0045ba60-0045bcb2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045ba60(void *this,int param_1)

{
  double dVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  int local_c;
  int local_8;
  
  if (*(int *)this == 2) {
    for (local_8 = 0; local_8 < *(int *)((int)this + 0x84); local_8 = local_8 + 1) {
      iVar2 = *(int *)((int)this + 0x80);
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      *(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20) =
           *(float *)(iVar2 + 0x18 + local_8 * 0x20) - *(float *)(iVar3 + 0x34);
      iVar2 = *(int *)((int)this + 0x80);
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      *(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20) =
           *(float *)(iVar2 + 0x1c + local_8 * 0x20) - *(float *)(iVar3 + 0x38);
      dVar1 = (double)*(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
      *(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20) =
           (float)(fVar4 / (float10)_DAT_0050d0c0);
      dVar1 = (double)*(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
      *(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20) =
           (float)(fVar4 / (float10)_DAT_0050d0c4);
    }
  }
  else {
    for (local_c = 0; local_c < *(int *)((int)this + 0x7c); local_c = local_c + 1) {
      iVar2 = *(int *)((int)this + 0x78);
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      *(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20) =
           *(float *)(iVar2 + 0x18 + local_c * 0x20) - *(float *)(iVar3 + 0x34);
      iVar2 = *(int *)((int)this + 0x78);
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      *(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20) =
           *(float *)(iVar2 + 0x1c + local_c * 0x20) - *(float *)(iVar3 + 0x38);
      dVar1 = (double)*(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
      *(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20) =
           (float)(fVar4 / (float10)_DAT_0050d0c0);
      dVar1 = (double)*(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar1,0),(uint)((ulonglong)dVar1 >> 0x20));
      *(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20) =
           (float)(fVar4 / (float10)_DAT_0050d0c4);
    }
  }
  return;
}


