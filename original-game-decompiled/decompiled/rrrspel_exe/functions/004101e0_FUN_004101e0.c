
/* ==== FUN_004101e0 @ 004101e0 ==== 
 * signature: undefined __cdecl FUN_004101e0(int param_1, int param_2)
 * body: 004101e0-0041023e
 */

void __cdecl FUN_004101e0(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_004a91e0 = DAT_004a91e0 + -1;
    if (DAT_004a91e0 < 0) {
      DAT_004a91e0 = 0;
    }
    if (DAT_004a91e0 == 0) {
      FUN_00431680(0xe,0);
    }
  }
  else {
    DAT_004a91e0 = DAT_004a91e0 + 1;
  }
  FUN_00410180(param_1,param_2);
  DAT_004a91d8 = (uint)(DAT_004a91e0 != 0);
  return;
}


