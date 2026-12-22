
/* ==== FUN_0040c620 @ 0040c620 ==== 
 * signature: undefined __cdecl FUN_0040c620(int param_1)
 * body: 0040c620-0040c696
 */

void __cdecl FUN_0040c620(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = param_1 * 0x6c;
  if (3.0 <= *(float *)(*(int *)(&DAT_004a0a30 + iVar1) * 0xb0 + 0x84 + DAT_004de6c8)) {
    if (2.0 < *(float *)(&DAT_004a0a40 + iVar1)) {
      *(undefined4 *)(&DAT_004a0a2c + iVar1) = 10;
      *(undefined4 *)(&DAT_004a0a40 + iVar1) = 0;
      return;
    }
    fVar2 = FUN_00442180(0x4de758);
    *(float *)(&DAT_004a0a40 + iVar1) = (float)(fVar2 + (float10)*(float *)(&DAT_004a0a40 + iVar1));
  }
  return;
}


