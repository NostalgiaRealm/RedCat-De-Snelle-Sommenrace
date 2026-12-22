
/* ==== FUN_00431990 @ 00431990 ==== 
 * signature: undefined __thiscall FUN_00431990(void * this, float param_1)
 * body: 00431990-004319f6
 */

void __thiscall FUN_00431990(void *this,float param_1)

{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  fVar3 = FUN_00464ae0(0x509578);
  *(float *)((int)this + 0xef) = (float)(fVar3 + (float10)param_1);
  iVar2 = DAT_005304e8 + *(int *)(DAT_00509728 + 0xc + DAT_005005b0 * 0xc4) * 0xa9;
  *(undefined4 *)((int)this + 0xe3) = *(undefined4 *)(iVar2 + 0x74);
  *(undefined4 *)((int)this + 0xe7) = *(undefined4 *)(iVar2 + 0x78);
  uVar1 = *(undefined4 *)(iVar2 + 0x7c);
  *(undefined1 *)((int)this + 0xf3) = 0;
  *(undefined4 *)((int)this + 0xeb) = uVar1;
  return;
}


