
/* ==== FUN_00454caf @ 00454caf ==== 
 * signature: undefined __cdecl FUN_00454caf(void * param_1, float param_2, float param_3, float param_4)
 * body: 00454caf-00454db4
 */

void __cdecl FUN_00454caf(void *param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  
  pfVar1 = (float *)FUN_00455190(param_1,0,0);
  *pfVar1 = *pfVar1 * param_2;
  pfVar1 = (float *)FUN_00455190(param_1,1,0);
  *pfVar1 = *pfVar1 * param_3;
  pfVar1 = (float *)FUN_00455190(param_1,2,0);
  *pfVar1 = *pfVar1 * param_4;
  pfVar1 = (float *)FUN_00455190(param_1,0,1);
  *pfVar1 = *pfVar1 * param_2;
  pfVar1 = (float *)FUN_00455190(param_1,1,1);
  *pfVar1 = *pfVar1 * param_3;
  pfVar1 = (float *)FUN_00455190(param_1,2,1);
  *pfVar1 = *pfVar1 * param_4;
  pfVar1 = (float *)FUN_00455190(param_1,0,2);
  *pfVar1 = *pfVar1 * param_2;
  pfVar1 = (float *)FUN_00455190(param_1,1,2);
  *pfVar1 = *pfVar1 * param_3;
  pfVar1 = (float *)FUN_00455190(param_1,2,2);
  *pfVar1 = *pfVar1 * param_4;
  return;
}


