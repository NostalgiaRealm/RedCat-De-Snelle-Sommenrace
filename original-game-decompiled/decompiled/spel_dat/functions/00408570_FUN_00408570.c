
/* ==== FUN_00408570 @ 00408570 ==== 
 * signature: undefined __cdecl FUN_00408570(char * param_1)
 * body: 00408570-00408603
 */

void __cdecl FUN_00408570(char *param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  fVar2 = FUN_00464af0(0x509578);
  *(float *)(&DAT_004cad8c + (int)param_1 * 0x24) =
       (float)((float10)*(float *)(&DAT_004cad8c + (int)param_1 * 0x24) - fVar2);
  FUN_004083d0(param_1);
  pfVar1 = (float *)(DAT_00509728 + 0xa0 + (&DAT_004cad70)[(int)param_1 * 9] * 0xc4);
  fVar2 = FUN_00464af0(0x509578);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar2 * (float10)*(float *)(DAT_00509728 + 0xa0 +
                                              (&DAT_004cad70)[(int)param_1 * 9] * 0xc4) *
                   (float10)3.0);
  *(undefined4 *)(DAT_00509728 + 0x40 + (&DAT_004cad70)[(int)param_1 * 9] * 0xc4) = 0;
  return;
}


