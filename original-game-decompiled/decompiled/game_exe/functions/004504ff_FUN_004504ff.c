
/* ==== FUN_004504ff @ 004504ff ==== 
 * signature: undefined __cdecl FUN_004504ff(void * param_1, float param_2, float param_3, float param_4)
 * body: 004504ff-00450604
 */

void __cdecl FUN_004504ff(void *param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_0044e5c0(param_1,0,0);
  *pfVar1 = *pfVar1 * param_2;
  pfVar1 = (float *)FUN_0044e5c0(param_1,1,0);
  *pfVar1 = *pfVar1 * param_3;
  pfVar1 = (float *)FUN_0044e5c0(param_1,2,0);
  *pfVar1 = *pfVar1 * param_4;
  pfVar1 = (float *)FUN_0044e5c0(param_1,0,1);
  *pfVar1 = *pfVar1 * param_2;
  pfVar1 = (float *)FUN_0044e5c0(param_1,1,1);
  *pfVar1 = *pfVar1 * param_3;
  pfVar1 = (float *)FUN_0044e5c0(param_1,2,1);
  *pfVar1 = *pfVar1 * param_4;
  pfVar1 = (float *)FUN_0044e5c0(param_1,0,2);
  *pfVar1 = *pfVar1 * param_2;
  pfVar1 = (float *)FUN_0044e5c0(param_1,1,2);
  *pfVar1 = *pfVar1 * param_3;
  pfVar1 = (float *)FUN_0044e5c0(param_1,2,2);
  *pfVar1 = *pfVar1 * param_4;
  return;
}


