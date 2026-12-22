
/* ==== FUN_0045b885 @ 0045b885 ==== 
 * signature: undefined __thiscall FUN_0045b885(void * this, int param_1)
 * body: 0045b885-0045ba5f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045b885(void *this,int param_1)

{
  float fVar1;
  double dVar2;
  int iVar3;
  float10 fVar4;
  int local_c;
  int local_8;
  
  if (*(int *)this == 2) {
    for (local_8 = 0; local_8 < *(int *)((int)this + 0x84); local_8 = local_8 + 1) {
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      fVar1 = *(float *)(iVar3 + 0x34);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20) =
           (float)(fVar4 * (float10)_DAT_0050d0c0 + (float10)fVar1);
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      fVar1 = *(float *)(iVar3 + 0x38);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20) =
           (float)(fVar4 * (float10)_DAT_0050d0c4 + (float10)fVar1);
    }
  }
  else {
    for (local_c = 0; local_c < *(int *)((int)this + 0x7c); local_c = local_c + 1) {
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      fVar1 = *(float *)(iVar3 + 0x34);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20) =
           (float)(fVar4 * (float10)_DAT_0050d0c0 + (float10)fVar1);
      iVar3 = FUN_004533a0(&DAT_0050d070,param_1);
      fVar1 = *(float *)(iVar3 + 0x38);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20);
      fVar4 = FUN_00473760(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20) =
           (float)(fVar4 * (float10)_DAT_0050d0c4 + (float10)fVar1);
    }
  }
  return;
}


