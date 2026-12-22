
/* ==== FUN_0040553a @ 0040553a ==== 
 * signature: undefined __stdcall FUN_0040553a(void)
 * body: 0040553a-0040560f
 */

void FUN_0040553a(void)

{
  int local_24;
  CHAR local_20 [8];
  CHAR local_18 [20];
  
  for (local_24 = 0; local_24 < 3; local_24 = local_24 + 1) {
    if (*(int *)(&DAT_0046c971 + local_24 * 10) == -1) {
      FUN_0043f2ae(local_20,&DAT_004548c8);
      FUN_0043f2ae(local_18,&DAT_004548cc);
    }
    else {
      FUN_0043f2ae(local_20,&DAT_004548c0);
      FUN_0043f2ae(local_18,&DAT_004548c4);
    }
    GetPrivateProfileStringA
              (local_20,local_18,&DAT_0046d2c8,&DAT_0046c53c + local_24 * 0x100,0x100,&DAT_0046c858)
    ;
  }
  return;
}


