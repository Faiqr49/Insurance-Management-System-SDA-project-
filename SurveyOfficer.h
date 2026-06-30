#pragma once
#include "Staff.h"
#include "InspectionReport.h"

// Represents a surveyor who prepares inspection reports.
class SurveyOfficer : public Staff {
public:
    SurveyOfficer();
    SurveyOfficer(int, string, string);

    InspectionReport prepareReport(int reportId, int claimId, string findings);
};
