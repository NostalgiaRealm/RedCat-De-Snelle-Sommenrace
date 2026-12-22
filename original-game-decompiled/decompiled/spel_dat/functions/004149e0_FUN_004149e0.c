
/* ==== FUN_004149e0 @ 004149e0 ==== 
 * signature: undefined __cdecl FUN_004149e0(int param_1, float param_2, float param_3, float param_4, float param_5, float param_6, float param_7)
 * body: 004149e0-00414ab0
 */

void __cdecl
FUN_004149e0(int param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            float param_7)

{
  FUN_00466830((void *)(DAT_00509728 + param_1 * 0xc4),param_2,param_3,param_4,0.0,0,
               *(float *)(&DAT_004cbe38 + DAT_005005b4 * 0x94));
  FUN_00466830((void *)(param_1 * 0xc4 + DAT_00509728),param_5,param_6,param_7,0.0,0,
               -*(float *)(&DAT_004cbe3c + DAT_005005b4 * 0x94));
  return;
}


