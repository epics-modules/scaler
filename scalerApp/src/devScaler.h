/* devScaler.h */
#include <devSup.h>
#include <callback.h>
#include <epicsTypes.h>
#include "scalerRecord.h"

/* ----------------Device Support Entry Table for devScaler----------------- */

#define MAX_SCALER_CHANNELS 64

typedef struct {
	long		number;
	long		(*report)(int);
	long		(*init)(int);
	long		(*init_record)(scalerRecord *, CALLBACK *);
	long		(*get_ioint_info)(int, struct dbCommon *, IOSCANPVT *);
	long		(*reset)(scalerRecord *);
	long		(*read)(scalerRecord *, epicsUInt32 *);
	long		(*write_preset)(scalerRecord *, int, unsigned long);
	long		(*arm)(scalerRecord *, int);
	long		(*done)(scalerRecord *);
} SCALERDSET;

