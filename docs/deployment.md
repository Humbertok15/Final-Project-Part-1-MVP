# Deployment Documentation

## Deployment Objective

Deploy the Cache Performance Analysis Benchmark using modern cloud infrastructure and containerization practices.

---

# Container Strategy

Docker was selected to ensure:

- Environment consistency
- Simplified deployment
- Reproducible execution
- Portability across platforms

---

# Docker Build Process

Build image:

```bash
docker build -t cache-analysis .
```

Run image:

```bash
docker run cache-analysis
```

---

# Docker Compose

Launch application:

```bash
docker-compose up
```

Benefits:

- Consistent local execution
- Simplified configuration
- Easier testing workflows

---

# Google Cloud Deployment

## Cloud Platform

Google Cloud Run

## Deployment Process

### Step 1

Create Google Cloud Project

### Step 2

Enable:

- Cloud Build API
- Artifact Registry API
- Cloud Run API

### Step 3

Build Container

```bash
gcloud builds submit
```

### Step 4

Deploy Service

```bash
gcloud run deploy cache-analysis
```

### Step 5

Validate Deployment

Verify successful service creation and deployment URL.

---

# Architecture

Developer

↓

GitHub Repository

↓

Cloud Build

↓

Artifact Registry

↓

Cloud Run

↓

Public URL

---

# Challenges Encountered

- Docker environment configuration
- Cloud service permissions
- Container deployment validation

---

# Lessons Learned

Containerized deployments significantly reduce environment-specific issues and simplify cloud deployment workflows.
