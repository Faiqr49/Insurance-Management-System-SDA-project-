// Implements the SurveyOfficer derived class.
#include "SurveyOfficer.h"

SurveyOfficer::SurveyOfficer() : Staff() {}

SurveyOfficer::SurveyOfficer(int id, string name, string role)
    : Staff(id, name, role) {
}

InspectionReport SurveyOfficer::prepareReport(int reportId, int claimId, string findings) {
    return InspectionReport(reportId, claimId, findings);
}
