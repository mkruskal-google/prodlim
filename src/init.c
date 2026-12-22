#include <stdlib.h> // for NULL
#include <R_ext/Rdynload.h>

/* FIXME: 
   Check these declarations against the C/Fortran source code.
*/

/* .C calls */
extern void findex(int *findex, int *type, int *S, int *freq_strata, double *Z, double *NN, int *NR, int *NT);
extern void GMLE(int *Mstrata, int *Istrata, int *Mindex, int *Iindex, int *N, int *M, double *z, double *oldZ, double *tol, int *maxstep, int *niter);
extern void icens_prodlim(double *L, double *R, double *grid, int *indexL, int *indexR, int *iindex, int *imax, int *status, double *N, double *NS, double *nrisk, double *nevent, double *ncens, double *hazard, double *var_hazard, double *surv, double *oldsurv, double *tol, int *maxstep, int *niter);
extern void iindexSRC(int *iindex, int *strata, double *L, double *R, double *U, int *N, int *NS);
extern void IntIndexSRC(double *L, double *R, double *p, double *q, int *N, int *M, int *Iindex, int *Mindex, int *Istrata, int *Mstrata);
extern void life_table(int *pred_nrisk, int *pred_nevent, int *pred_nlost, int *nrisk, int *nevent, int *nlost, double *lower, double *upper, double *eventTime, int *first, int *size, int *NR, int *NT, int *delayed);
extern void loo_comprisk(double *Y, double *D, double *Dall, double *time, double *obsT, double *status, double *event, double *S, double *F, double *loo, int *N, int *NT, int *NP, int *pos);
extern void loo_surv(double *Y, double *D, double *time, double *obsT, double *status, double *S, double *loo, int *N, int *NT, int *NP, int *pos, int *lag);
extern void neighborhoodSRC(int *first, int *size, int *cumtabu, int *cumtabx, int *tabx, int *radius, int *nu, int *n);
extern void neighborsSRC(int *first, int *size, int *orderx, int *neighbors, int *nu);
extern void predict_individual_survival(double *pred, double *surv, double *jumptime, double *Y, int *first, int *size, int *n, int *lag);
extern void pred_index(int *pindex, double *Y, double *time, int *first, int *size, int *NR, int *NT);
extern void prodlim_multistates(int* n, int* nstates, int* nobserv, int* size, int* ntra, int* tra_from, int* tra_to, int* trow, int* nci, int* cens_in, int* cpos, double* y, int* status, int* nstart, double* time, double* hazard, double* prob, int* nevent, int* ncens, int* nrisk, int *first_strata, int *ntimes_strata);
extern void prodlimSRC(double *y, double *status, int *cause, double *entrytime, double *caseweights, int *cluster, int *N, int *NS, int *NC, int *NU, int *size, double *time, double *nrisk, double *event, double *lost, double *surv, double *risk, double *hazard, double *varhazard, double *extra_double, int *max_nc, int *ntimes, int *size_strata, int *first_strata, int *reverse, int *model, int *independent, int *delayed, int *weighted);
extern void sindexSRC(int *index, double *jump, double *eval, int *N, int *NT, int *strict);
extern void summary_prodlim(int *pred_nrisk, int *pred_nevent, int *pred_nlost, int *nrisk, int *nevent, int *nlost, double *evalTime, double *eventTime, int *first, int *size, int *NR, int *NT);

static const R_CMethodDef CEntries[] = {
    {"findex",                      (DL_FUNC) &findex,                       8},
    {"GMLE",                        (DL_FUNC) &GMLE,                        11},
    {"icens_prodlim",               (DL_FUNC) &icens_prodlim,               20},
    {"iindexSRC",                   (DL_FUNC) &iindexSRC,                    7},
    {"IntIndexSRC",                 (DL_FUNC) &IntIndexSRC,                 10},
    {"life_table",                  (DL_FUNC) &life_table,                  14},
    {"loo_comprisk",                (DL_FUNC) &loo_comprisk,                14},
    {"loo_surv",                    (DL_FUNC) &loo_surv,                    12},
    {"neighborhoodSRC",             (DL_FUNC) &neighborhoodSRC,              8},
    {"neighborsSRC",                (DL_FUNC) &neighborsSRC,                 5},
    {"predict_individual_survival", (DL_FUNC) &predict_individual_survival,  8},
    {"pred_index",                  (DL_FUNC) &pred_index,                   7},
    {"prodlim_multistates",         (DL_FUNC) &prodlim_multistates,         22},
    {"prodlimSRC",                  (DL_FUNC) &prodlimSRC,                  29},
    {"sindexSRC",                   (DL_FUNC) &sindexSRC,                    6},
    {"summary_prodlim",             (DL_FUNC) &summary_prodlim,             12},
    {NULL, NULL, 0}
};

void R_init_prodlim(DllInfo *dll)
{
    R_registerRoutines(dll, CEntries, NULL, NULL, NULL);
    R_useDynamicSymbols(dll, FALSE);
}
