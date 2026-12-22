
/* ==== FUN_0040c0f0 @ 0040c0f0 ==== 
 * signature: undefined4 __cdecl FUN_0040c0f0(int param_1)
 * body: 0040c0f0-0040c160
 */

uint __cdecl FUN_0040c0f0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint3 uVar4;
  
  uVar3 = FUN_0040f140((int *)(&DAT_004ca02e + param_1 * 0xe1));
  if ((&DAT_004c9fe4)[param_1 * 0xe1] == '\0') {
    return uVar3 & 0xffffff00;
  }
  iVar1 = *(int *)(&DAT_004c9fe9 + param_1 * 0xe1);
  uVar4 = (uint3)((uint)iVar1 >> 8);
  if ((-1 < iVar1) &&
     (iVar2 = *(int *)(DAT_00509728 + 0x1c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),
     iVar2 != iVar1 && -1 < iVar2 - iVar1)) {
    (&DAT_004c9fe4)[param_1 * 0xe1] = 0;
    *(undefined4 *)(&DAT_004c9fe9 + param_1 * 0xe1) = 0xffffffff;
    return (uint)uVar4 << 8;
  }
  return CONCAT31(uVar4,1);
}


