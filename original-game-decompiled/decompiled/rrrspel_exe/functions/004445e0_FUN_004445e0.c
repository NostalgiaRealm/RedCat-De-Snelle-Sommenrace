
/* ==== FUN_004445e0 @ 004445e0 ==== 
 * signature: undefined __thiscall FUN_004445e0(void * this, float param_1, undefined4 param_2, int param_3)
 * body: 004445e0-00444932
 */

void __thiscall FUN_004445e0(void *this,float param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  int iVar7;
  float10 extraout_ST1;
  longlong lVar8;
  
  if (param_1 < 0.0) {
    FUN_00465b80(s__s__d____Illegal_dt___f__while_i_0049b340);
  }
  dVar6 = (double)*(float *)(DAT_0050ce28 + *(int *)((int)this + 8) * 0xa9 + 0x78);
  FUN_00473130(SUB84(dVar6,0),(uint)((ulonglong)dVar6 >> 0x20));
  __ftol();
  __ftol();
  iVar7 = DAT_0050ce28 + *(int *)((int)this + 8) * 0xa9;
  lVar8 = __ftol();
  *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar7 + 0x54);
  *(float *)(iVar7 + 0x58) = (float)(extraout_ST1 + (float10)*(float *)(iVar7 + 0x58));
  *(float *)(iVar7 + 0x50) = (float)(int)lVar8 * 0.0001 + *(float *)(iVar7 + 0x50);
  lVar8 = __ftol();
  if (param_3 == 0) {
    iVar7 = *(int *)((int)this + 8);
    *(float *)(DAT_0050ce28 + iVar7 + 0x78 + iVar7 * 0xa8) =
         (float)(int)lVar8 + *(float *)(DAT_0050ce28 + iVar7 + 0x78 + iVar7 * 0xa8);
  }
  iVar7 = (-(int)lVar8 & DAT_0049d8b4) * 4;
  pfVar1 = (float *)((int)this + 0x7c);
  fVar2 = *(float *)(DAT_0050cec0 + iVar7);
  fVar3 = *(float *)(DAT_0050ce78 + iVar7);
  fVar4 = *pfVar1;
  fVar5 = *(float *)((int)this + 0x70);
  *pfVar1 = *(float *)(DAT_0050cec0 + iVar7) * *pfVar1 -
            *(float *)(DAT_0050ce78 + iVar7) * *(float *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x80);
  *(float *)((int)this + 0x84) = fVar3 * fVar4 + fVar2 * *(float *)((int)this + 0x84);
  *pfVar1 = fVar5 * *(float *)((int)this + 0x94) * param_1 + *pfVar1;
  *(float *)((int)this + 0x80) =
       *(float *)((int)this + 0x98) * fVar5 * param_1 + *(float *)((int)this + 0x80);
  *(float *)((int)this + 0x84) =
       *(float *)((int)this + 0x9c) * fVar5 * param_1 + *(float *)((int)this + 0x84);
  *(float *)((int)this + 0x8c) =
       *(float *)((int)this + 0x74) * *(float *)((int)this + 0xa0) * param_1 +
       *(float *)((int)this + 0x8c);
  return;
}


