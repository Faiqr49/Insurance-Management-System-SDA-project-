// Implements the InspectionReport transaction class.
#include "InspectionReport.h"

InspectionReport::InspectionReport() : reportId(0), relatedClaimId(0), findingText("") {}

InspectionReport::InspectionReport(int id, int claimId, string findings)
    : reportId(id), relatedClaimId(claimId), findingText(findings) {
}

void InspectionReport::setInspectionReport(int id, int claimId, string findings) {
    reportId = id;
    relatedClaimId = claimId;
    findingText = findings;
}

int InspectionReport::getReportId() { return reportId; }
int InspectionReport::getRelatedClaimId() { return relatedClaimId; }
string InspectionReport::getFindingText() { return findingText; }
