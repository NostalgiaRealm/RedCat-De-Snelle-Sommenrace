
/* ==== FUN_004148d0 @ 004148d0 ==== 
 * signature: float10 __cdecl FUN_004148d0(int param_1)
 * body: 004148d0-00414915
 */

float10 __cdecl FUN_004148d0(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = DAT_005005b4 * 0x94;
  if (param_1 < 2) {
    return (float10)*(float *)(&DAT_004cbe28 + iVar1) * (float10)*(float *)(&DAT_004cbe2c + iVar1) *
           (float10)9.8;
  }
  fVar2 = (float10)*(float *)(&DAT_004cbe28 + iVar1) * (float10)*(float *)(&DAT_004cbe30 + iVar1) *
          (float10)9.8;
  if (DAT_00500580 != 0) {
    fVar2 = fVar2 * (float10)0.6;
  }
  return fVar2;
}


