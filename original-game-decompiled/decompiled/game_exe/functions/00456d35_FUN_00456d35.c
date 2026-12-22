
/* ==== FUN_00456d35 @ 00456d35 ==== 
 * signature: undefined __thiscall FUN_00456d35(void * this, int param_1)
 * body: 00456d35-00456f0f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00456d35(void *this,int param_1)

{
  float fVar1;
  double dVar2;
  int iVar3;
  float10 fVar4;
  int local_c;
  int local_8;
  
  if (*(int *)this == 2) {
    for (local_8 = 0; local_8 < *(int *)((int)this + 0x84); local_8 = local_8 + 1) {
      iVar3 = FUN_0044ebf0(&DAT_00505708,param_1);
      fVar1 = *(float *)(iVar3 + 0x34);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20);
      fVar4 = FUN_0046ea40(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x80) + 0x18 + local_8 * 0x20) =
           (float)(fVar4 * (float10)_DAT_00505758 + (float10)fVar1);
      iVar3 = FUN_0044ebf0(&DAT_00505708,param_1);
      fVar1 = *(float *)(iVar3 + 0x38);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20);
      fVar4 = FUN_0046ea40(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x80) + 0x1c + local_8 * 0x20) =
           (float)(fVar4 * (float10)_DAT_0050575c + (float10)fVar1);
    }
  }
  else {
    for (local_c = 0; local_c < *(int *)((int)this + 0x7c); local_c = local_c + 1) {
      iVar3 = FUN_0044ebf0(&DAT_00505708,param_1);
      fVar1 = *(float *)(iVar3 + 0x34);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20);
      fVar4 = FUN_0046ea40(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x78) + 0x18 + local_c * 0x20) =
           (float)(fVar4 * (float10)_DAT_00505758 + (float10)fVar1);
      iVar3 = FUN_0044ebf0(&DAT_00505708,param_1);
      fVar1 = *(float *)(iVar3 + 0x38);
      dVar2 = (double)*(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20);
      fVar4 = FUN_0046ea40(SUB84(dVar2,0),(uint)((ulonglong)dVar2 >> 0x20));
      *(float *)(*(int *)((int)this + 0x78) + 0x1c + local_c * 0x20) =
           (float)(fVar4 * (float10)_DAT_0050575c + (float10)fVar1);
    }
  }
  return;
}


