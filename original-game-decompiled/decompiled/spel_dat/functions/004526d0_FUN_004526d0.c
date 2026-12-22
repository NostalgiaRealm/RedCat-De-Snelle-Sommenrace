
/* ==== FUN_004526d0 @ 004526d0 ==== 
 * signature: undefined4 __fastcall FUN_004526d0(int * param_1)
 * body: 004526d0-00452710
 */

undefined4 __fastcall FUN_004526d0(int *param_1)

{
  float10 fVar1;
  
  fVar1 = FUN_00464ae0(0x509578);
  if ((float10)(float)param_1[2] < fVar1) {
    *param_1 = -1;
    param_1[2] = 0x4cbebc20;
  }
  if (*param_1 == -1) {
    return DAT_005005b0;
  }
  return *(undefined4 *)((int)&DAT_004c9f70 + *param_1 * 0xe1);
}


